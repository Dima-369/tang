// Runs in every page, in a world of its own: the page sees neither `tang` nor its variables.
window.tang = (() => {
    function stopOverscroll() {
        document.documentElement?.style.setProperty('overscroll-behavior-y', 'none', 'important');
    }
    if (document.documentElement) stopOverscroll();
    else document.addEventListener('DOMContentLoaded', stopOverscroll, {once: true});

    const CLICKABLE = 'a[href],button,input:not([type=hidden]),textarea,select,summary,[onclick],[contenteditable=""],[contenteditable=true],' +
        '[role=button],[role=link],[role=tab],[role=checkbox],[role=menuitem],[role=option],[role=combobox],[role=textbox],label[for]';
    const LETTERS = 'uhetonasidcrlgpfmwvbkxjyqz';
    let hints = [], typed = '', layer = null, target = null, frame = 0, held = null, area = null;

    const isEditable = e => !!e && (e.isContentEditable || e.tagName === 'TEXTAREA' || e.tagName === 'SELECT' ||
        e.tagName === 'INPUT' && !/^(button|submit|reset|checkbox|radio|image|file|range|color)$/.test(e.type));

    function* deep(root) {
        for (const e of root.querySelectorAll('*')) {
            if (e.matches(CLICKABLE)) yield e;
            if (e.shadowRoot) yield* deep(e.shadowRoot);
        }
    }
    function isShown(e, r) {
        if (r.width < 3 || r.height < 3) return false;
        const s = getComputedStyle(e);
        return s.visibility !== 'hidden' && s.display !== 'none' && +s.opacity > 0.05;
    }
    function isOnTop(e, r) {
        const x = Math.min(innerWidth - 1, Math.max(0, r.left + Math.min(r.width / 2, 20))), y = Math.min(innerHeight - 1, Math.max(0, r.top + r.height / 2));
        let hit = document.elementFromPoint(x, y);
        while (hit?.shadowRoot?.elementFromPoint(x, y) && hit.shadowRoot.elementFromPoint(x, y) !== hit) hit = hit.shadowRoot.elementFromPoint(x, y);
        return !!hit && (e === hit || e.contains(hit) || hit.contains(e));
    }
    function name(e) {
        const label = e.getAttribute('aria-label') || e.labels?.[0]?.innerText || e.innerText || e.placeholder || e.title || e.querySelector?.('img')?.alt || e.name || '';
        return label.trim().replace(/\s+/g, ' ').slice(0, 100);
    }

    // ----- scrolling: a held key moves evenly, a single one glides.
    function scroller() {
        if (area?.isConnected) return area;
        const centre = document.elementFromPoint(innerWidth / 2, innerHeight / 2);
        for (let e = centre; e && e !== document.body && e !== document.documentElement; e = e.parentElement)
            if (e.scrollHeight > e.clientHeight + 4 && /auto|scroll/.test(getComputedStyle(e).overflowY)) return e;
        return document.scrollingElement;
    }
    function glide(to) {
        const e = scroller();
        if (!e) return;
        target = {e, y: Math.max(0, Math.min(e.scrollHeight - e.clientHeight, to(target?.e === e ? target.y : e.scrollTop, e)))};
        // WebKit draws no frames for a page nobody sees, such as a tab in which an agent works.
        if (document.hidden) { e.scrollTo({top: target.y, behavior: 'instant'}); target = null; frame = 0; return; }
        if (!frame) frame = requestAnimationFrame(step);
    }
    function step() {
        const rest = target.y - target.e.scrollTop;
        if (Math.abs(rest) < 1.5) { target.e.scrollTo({top: target.y, behavior: 'instant'}); target = null; frame = 0; return; }
        const before = target.e.scrollTop;
        target.e.scrollTo({top: before + (Math.abs(rest) < 5 ? Math.sign(rest) * 1.5 : rest * 0.28), behavior: 'instant'});
        if (target.e.scrollTop === before) { target = null; frame = 0; return; }
        frame = requestAnimationFrame(step);
    }
    const scroll = how => { glide((y, e) => ({top: 0, bottom: e.scrollHeight, up: y - 90, down: y + 90})[how]); return ''; };
    // Points in a second, until `hold(0)`.
    function hold(speed) {
        const was = held;
        // A short press goes on until it was a step.
        if (!speed && was?.e && Math.abs(was.y - was.from) < 90) { const to = was.from + Math.sign(was.speed) * 90; held = null; glide(() => to); return ''; }
        if (!speed && was && !was.e) { held = null; return scroll(was.speed > 0 ? 'down' : 'up'); }
        held = speed ? {speed, at: 0, y: 0, e: null} : null;
        if (!speed || was) { if (held && was) Object.assign(held, {at: was.at, y: was.y, from: was.from, e: was.e}); return ''; }
        const move = now => {
            if (!held) return;
            const e = held.e ??= scroller();
            if (!e) { held = null; return; }
            if (!held.at) { held.at = now - 16; held.y = held.from = e.scrollTop; }
            const most = e.scrollHeight - e.clientHeight;
            held.y = Math.max(0, Math.min(most, held.y + held.speed * Math.min(now - held.at, 50) / 1000));
            held.at = now;
            e.scrollTo({top: held.y, behavior: 'instant'});
            requestAnimationFrame(move);
        };
        target = null;
        requestAnimationFrame(move);
        return '';
    }

    // ----- link hints
    function clear() { layer?.remove(); layer = null; hints = []; typed = ''; return ''; }
    function* areas(root) {
        for (const e of root.querySelectorAll('*')) {
            if (e.scrollHeight > e.clientHeight + 4 && /auto|scroll/.test(getComputedStyle(e).overflowY)) yield e;
            if (e.shadowRoot) yield* areas(e.shadowRoot);
        }
    }
    let picksArea = false;
    function show(ofAreas) {
        clear();
        picksArea = !!ofAreas;
        const found = [];
        for (const e of ofAreas ? areas(document) : deep(document)) {
            const r = e.getBoundingClientRect();
            if (r.bottom < 0 || r.right < 0 || r.top > innerHeight || r.left > innerWidth || !isShown(e, r) || (!ofAreas && !isOnTop(e, r))) continue;
            if (ofAreas || !found.some(o => o.e.contains(e) && o.e.tagName === 'A')) found.push({e, r});
        }
        if (ofAreas) found.unshift({e: document.scrollingElement, r: {left: 0, top: 0}});
        if (!found.length) return 'none';
        const n = LETTERS.length, two = found.length > n;
        layer = document.createElement('div');
        layer.className = 'tang-hints';
        const root = layer.attachShadow({mode: 'closed'});
        layer.style.cssText = 'position:fixed;inset:0;z-index:2147483647;pointer-events:none;margin:0;padding:0;border:0;background:none;width:auto;height:auto';
        found.slice(0, n * n).forEach(({e, r}, i) => {
            const key = two ? LETTERS[Math.floor(i / n)] + LETTERS[i % n] : LETTERS[i], tag = document.createElement('span');
            tag.textContent = key;
            tag.style.cssText = `position:absolute;left:${Math.max(0, r.left)}px;top:${Math.max(0, r.top)}px;background:#f9cb4f;color:#422006;` +
                'font:700 14px -apple-system,sans-serif;letter-spacing:.5px;line-height:18px;padding:0 4.5px 0 5px;border-radius:5px;' +
                'box-shadow:0 0 0 1px #dd9c35,0 1px 3px #0006;text-transform:uppercase';
            root.append(tag);
            hints.push({key, e, tag});
        });
        document.documentElement.append(layer);
        return 'open';
    }
    function press(e) {
        const r = e.getBoundingClientRect(), at = {bubbles: true, cancelable: true, composed: true, view: window, clientX: r.left + r.width / 2, clientY: r.top + r.height / 2};
        if (isEditable(e)) { e.focus(); return 'edit'; }
        for (const type of ['pointerdown', 'mousedown', 'pointerup', 'mouseup']) e.dispatchEvent(new (type[0] === 'p' ? PointerEvent : MouseEvent)(type, at));
        e.click();
        return 'done';
    }
    // Answers `open` while more letters are needed, `edit` for a field, `tab URL` for a new tab.
    function pick(letter, newTab) {
        typed += letter;
        const rest = hints.filter(h => h.key.startsWith(typed));
        if (!rest.length) { clear(); return 'none'; }
        if (rest[0].key !== typed) { for (const h of hints) h.tag.style.display = h.key.startsWith(typed) ? '' : 'none'; return 'open'; }
        const e = rest[0].e;
        clear();
        if (picksArea) { area = e; return 'done'; }
        const link = e.closest('a[href]');
        return newTab && link ? 'tab ' + link.href : press(e);
    }

    // Only a click of the user into a field starts the insert mode, no page does it by itself.
    addEventListener('mouseup', ev => { if (ev.isTrusted && isEditable(ev.composedPath()[0])) webkit.messageHandlers.edit.postMessage(''); }, true);
    // The field with the cursor, else the first one which is seen.
    function insert() {
        if (isEditable(document.activeElement)) return '';
        for (const e of deep(document)) { const r = e.getBoundingClientRect(); if (isEditable(e) && r.top < innerHeight && r.bottom > 0 && isShown(e, r) && isOnTop(e, r)) { e.focus(); break; } }
        return '';
    }
    function enter() {
        let e = document.activeElement;
        while (e?.shadowRoot?.activeElement) e = e.shadowRoot.activeElement;
        if (!e) return '';
        const key = {key: 'Enter', code: 'Enter', bubbles: true, cancelable: true, composed: true};
        const activate = e.dispatchEvent(new KeyboardEvent('keydown', key));
        const submit = 'input:not([type]),input[type=text],input[type=search],input[type=password],input[type=email],input[type=url],input[type=tel],input[type=number]';
        if (activate && e.isConnected) {
            if (e.matches('a[href],button,summary,input[type=button],input[type=submit],input[type=reset],input[type=image],[role=button],[role=link],[role=menuitem],[role=tab]')) e.click();
            else if (e.matches(submit)) e.form?.querySelector('button:not([type]),button[type=submit],input[type=submit],input[type=image]')?.click();
        }
        e.dispatchEvent(new KeyboardEvent('keyup', key));
        return '';
    }
    function icon() {
        const all = [...document.querySelectorAll('link[rel~="icon"],link[rel="apple-touch-icon"]')].filter(l => l.href);
        const size = l => l.type === 'image/svg+xml' ? 64 : parseInt(l.sizes?.value) || (l.rel === 'apple-touch-icon' ? 180 : 16);
        all.sort((a, b) => Math.abs(size(a) - 64) - Math.abs(size(b) - 64));
        return all[0]?.href ?? (/^http/.test(location.protocol) ? location.origin + '/favicon.ico' : '');
    }
    function count(text) {
        const all = document.body?.innerText.toLowerCase() ?? '', what = text.toLowerCase();
        return what ? String(all.split(what).length - 1) : '';
    }
    const dom = () => '<!DOCTYPE html>\n' + document.documentElement.outerHTML;
    function dark(on) {
        const d = window.DarkReader;
        if (!d || on === d.isEnabled()) return '';
        if (on) { d.setFetchMethod(window.fetch.bind(window)); d.enable({brightness: 100, contrast: 100, sepia: 0}, {invert: [], css: '', ignoreInlineStyle: ['.tang-hints', '.tang-hints *'], ignoreImageAnalysis: []}); } else d.disable();
        return '';
    }
    return {scroll, hold, show, pick, clear, insert, enter, icon, count, dom, dark, blur: () => { document.activeElement?.blur(); return ''; },
        // Another site is shown, so this one is silent and has no hints.
        rest: () => { clear(); document.activeElement?.blur(); for (const m of document.querySelectorAll('video, audio')) m.pause(); return ''; }};
})();
