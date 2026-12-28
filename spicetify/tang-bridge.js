// Spicetify extension for the Spotify dialog of tang (the - key), see src/spotify_run.blood.
//
// It connects to tang on this Mac and answers its commands with the search of the app itself, so it needs no Web API
// (which needs Spotify Premium) and Spotify never comes to the front.
//
// Install it, also after a change: just spotify

(function tangBridge() {
    const searchDefinition = Spicetify?.GraphQL?.Definitions?.searchModalResults;
    if (!searchDefinition || !Spicetify?.Player?.playUri || !Spicetify?.CosmosAsync?.get) {
        setTimeout(tangBridge, 500);
        return;
    }

    // Also in src/spotify_run.blood.
    const Url = "ws://127.0.0.1:5077/spotify";
    const ReconnectMillis = 3000;
    const TopResults = 10;
    /** The set of the context menu item "Exclude from your taste profile", see "ignoreinrecs" in xpui. */
    const TasteProfileExclusions = "ignoreinrecs";
    /** Checking for changes in here is cheap, tang only reads the state via AppleScript after a change. */
    const ChangeCheckMillis = 1000;
    /** The lyrics service of the app itself, CosmosAsync adds the login of the app. */
    const LyricsUrl = "https://spclient.wg.spotify.com/color-lyrics/v2/track/";
    const LyricsNotFound = 404;
    /** A position further off than this from where it would be after playing on was a seek. */
    const SeekToleranceMillis = 2000;

    /** Kept by Spotify itself, so blocked tracks are skipped also while tang does not run. */
    const BlockedStorageKey = "tang-blocked-tracks";
    const MaxConsecutiveSkips = 10;
    const SkipStreakMillis = 3000;
    const OtherSkipMillis = 300;

    let currentSocket = null;
    /** The URIs of spotify/blocked.json of tang, sent with "setBlocked". */
    let blockedUris = storedBlockedUris();
    /** Skips in a row, a queue of only blocked tracks or repeat one would skip forever. */
    let consecutiveSkips = 0;
    let lastSkipMillis = 0;

    /** A broken entry must not stop the whole extension, tang sends the list again when it connects. */
    function storedBlockedUris() {
        try {
            const stored = JSON.parse(localStorage.getItem(BlockedStorageKey) ?? "[]");
            return new Set(Array.isArray(stored) ? stored : []);
        } catch (error) {
            return new Set();
        }
    }
    let lastKey = null;
    let lastProgress = 0;
    let lastCheckMillis = 0;

    function playerKey() {
        const data = Spicetify.Player.data;
        return JSON.stringify([
            data?.item?.uri ?? null,
            Spicetify.Player.isPlaying(),
            Spicetify.Player.getShuffle(),
            data?.context?.uri ?? null,
            data?.item?.provider ?? null,
        ]);
    }

    /** Tells tang when the track, play/pause, shuffle, the context or the position changed, for its modeline. */
    function checkForChange() {
        const key = playerKey();
        const now = Date.now();
        const progress = Spicetify.Player.getProgress();
        const expected = lastProgress + (Spicetify.Player.isPlaying() ? now - lastCheckMillis : 0);
        const seeked = Math.abs(progress - expected) > SeekToleranceMillis;
        const changed = key !== lastKey || seeked;
        lastKey = key;
        lastProgress = progress;
        lastCheckMillis = now;
        if (changed && currentSocket?.readyState === WebSocket.OPEN) {
            currentSocket.send(JSON.stringify({ event: "changed" }));
        }
    }

    /** "Exclude from your taste profile" is no block, so a blocked track is skipped wherever it comes. */
    function skipBlockedTrack() {
        // The extension of Kotlin Explorer may skip the same track, two of them would skip one too much.
        setTimeout(skipIfStillBlocked, OtherSkipMillis);
    }

    function skipIfStillBlocked() {
        const uri = Spicetify.Player.data?.item?.uri;
        if (!uri || !blockedUris.has(uri)) {
            return;
        }
        const now = Date.now();
        consecutiveSkips = now - lastSkipMillis < SkipStreakMillis ? consecutiveSkips + 1 : 1;
        lastSkipMillis = now;
        // after this many it plays, like with repeat one, instead of skipping forever
        if (consecutiveSkips <= MaxConsecutiveSkips) {
            Spicetify.Player.next();
        }
    }

    /** The smallest image is enough for the list of tang. */
    function smallestImage(sources) {
        const withUrl = (sources ?? []).filter((source) => source?.url);
        if (withUrl.length === 0) {
            return null;
        }
        return withUrl.reduce((a, b) => ((a.width ?? Infinity) <= (b.width ?? Infinity) ? a : b)).url;
    }

    function artistNames(artists) {
        return (artists?.items ?? []).map((artist) => artist?.profile?.name).filter(Boolean).join(", ") || null;
    }

    function toItem(wrapper) {
        const data = wrapper?.item?.data;
        if (!data?.uri) {
            return null;
        }
        switch (data.__typename) {
            case "Artist":
                return {
                    type: "Artist",
                    name: data.profile?.name ?? "",
                    subtitle: null,
                    uri: data.uri,
                    imageUrl: smallestImage(data.visuals?.avatarImage?.sources),
                };
            case "Album":
                return {
                    type: "Album",
                    name: data.name ?? "",
                    subtitle: artistNames(data.artists),
                    uri: data.uri,
                    imageUrl: smallestImage(data.coverArt?.sources),
                };
            case "Track":
                return {
                    type: "Track",
                    name: data.name ?? "",
                    subtitle: artistNames(data.artists),
                    uri: data.uri,
                    imageUrl: smallestImage(data.albumOfTrack?.coverArt?.sources),
                };
            case "Playlist":
                return {
                    type: "Playlist",
                    name: data.name ?? "",
                    subtitle: data.ownerV2?.data?.name ?? null,
                    uri: data.uri,
                    imageUrl: smallestImage(data.images?.items?.[0]?.sources),
                };
            default:
                return null;
        }
    }

    /** The top results in the order of the search of the app, the first one is its "Top result". */
    async function search(query) {
        const response = await Spicetify.GraphQL.Request(searchDefinition, {
            searchTerm: query,
            offset: 0,
            limit: TopResults,
            numberOfTopResults: TopResults,
            includeAudiobooks: false,
            includePreReleases: false,
            includeAuthors: false,
            includeEpisodeContentRatingsV2: false,
        });
        if (response?.errors?.length) {
            throw new Error(response.errors.map((error) => error.message).join(", "));
        }
        const wrappers = response?.data?.searchV2?.topResultsV2?.itemsV2 ?? [];
        return wrappers.map(toItem).filter(Boolean);
    }

    /** Like the lyrics view of the app, lines with a start time when syncType is LINE_SYNCED, else startTimeMs is 0. */
    async function lyrics(uri) {
        if (!uri?.startsWith("spotify:track:")) {
            throw new Error("Not a track: " + uri);
        }
        const id = uri.substring("spotify:track:".length);
        const response = await Spicetify.CosmosAsync.get(
            LyricsUrl + id + "?format=json&vocalRemoval=false&market=from_token",
        );
        const result = response?.lyrics;
        if (!result) {
            // a failed request resolves with { code, message }, a track without lyrics with the code 404
            if (response?.code === LyricsNotFound) {
                return { lines: [] };
            }
            throw new Error("Spotify failed to load the lyrics: " + (response?.code ?? "") + " " + (response?.message ?? ""));
        }
        return {
            syncType: result.syncType ?? null,
            provider: result.providerDisplayName ?? result.provider ?? null,
            lines: (result.lines ?? []).map((line) => ({
                // a whole number, tang reads it as one
                startTimeMs: Math.round(Number(line.startTimeMs)) || 0,
                words: line.words ?? "",
            })),
        };
    }

    async function handle(message) {
        switch (message.cmd) {
            case "search":
                return { items: await search(message.query) };
            case "play":
                if (!message.uri?.startsWith("spotify:")) {
                    throw new Error("Not a Spotify URI: " + message.uri);
                }
                await Spicetify.Player.playUri(message.uri);
                return {};
            case "excludeCurrentAndSkip": {
                // like "Exclude from your taste profile" in the context menu of a track, then the next track
                const item = Spicetify.Player.data?.item;
                if (!item?.uri?.startsWith("spotify:track:")) {
                    throw new Error("Spotify plays no track");
                }
                await Spicetify.Platform.CollectionPlatformAPI.add(TasteProfileExclusions, [item.uri]);
                await Spicetify.Player.next();
                return {
                    uri: item.uri,
                    name: item.metadata?.title ?? item.name ?? "",
                    artist: item.metadata?.artist_name ?? "",
                };
            }
            case "includeInTasteProfile":
                if (!message.uri?.startsWith("spotify:track:")) {
                    throw new Error("Not a track: " + message.uri);
                }
                await Spicetify.Platform.CollectionPlatformAPI.remove(TasteProfileExclusions, [message.uri]);
                return {};
            case "setBlocked":
                blockedUris = new Set(message.uris ?? []);
                localStorage.setItem(BlockedStorageKey, JSON.stringify([...blockedUris]));
                return {};
            case "lyrics":
                return await lyrics(message.uri);
            case "context": {
                // what the current track plays from, like "Playing from" in the app
                const data = Spicetify.Player.data;
                return {
                    contextUri: data?.context?.uri ?? null,
                    contextName: data?.context?.metadata?.context_description ?? null,
                    provider: data?.item?.provider ?? null,
                };
            }
            default:
                throw new Error("Unknown command: " + message.cmd);
        }
    }

    function connect() {
        const socket = new WebSocket(Url);
        currentSocket = socket;
        socket.onmessage = async (event) => {
            let message;
            try {
                message = JSON.parse(event.data);
            } catch (error) {
                return;
            }
            let reply;
            try {
                reply = { id: message.id, ok: true, ...(await handle(message)) };
            } catch (error) {
                reply = { id: message.id, ok: false, error: String(error?.message ?? error) };
            }
            // the connection can close while a command runs, like when tang restarts
            if (socket.readyState === WebSocket.OPEN) {
                socket.send(JSON.stringify(reply));
            }
        };
        // tang may start after Spotify or restart
        socket.onclose = () => setTimeout(connect, ReconnectMillis);
    }

    connect();
    Spicetify.Player.addEventListener("songchange", skipBlockedTrack);
    Spicetify.Player.addEventListener("songchange", checkForChange);
    Spicetify.Player.addEventListener("onplaypause", checkForChange);
    // shuffle and seeks have no event of their own
    setInterval(checkForChange, ChangeCheckMillis);
})();
