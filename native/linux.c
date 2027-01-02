// Linux has none of the frameworks of macOS: AppKit, WebKit, PDFKit, QuickLook and the rest.
// Every fx_ function is here as a stub, so that the app links on Linux. None of them does anything yet.
#include <stdint.h>

uint64_t fx_agents_below(void) { return 0; }
uint64_t fx_agents_changed(void) { return 0; }
uint64_t fx_agents_executable(void) { return 0; }
void fx_agents_watch(void) {}
void fx_alert(void) {}
int32_t fx_asked_to_end(void) { return 0; }
int32_t fx_build(void) { return 0; }
int32_t fx_build_end(void) { return 0; }
void fx_build_stop(void) {}
uint32_t fx_chess_cores(void) { return 0; }
void fx_chess_keep(void) {}
void fx_chess_keep_all(void) {}
uint64_t fx_chess_opening(void) { return 0; }
int64_t fx_chess_read(void) { return 0; }
int32_t fx_chess_send(void) { return 0; }
int32_t fx_chess_start(void) { return 0; }
void fx_chess_stop(void) {}
int32_t fx_clip_copy_image(void) { return 0; }
int32_t fx_clip_is_image(void) { return 0; }
uint64_t fx_clips_take(void) { return 0; }
void fx_clips_watch(void) {}
void fx_drag_add(void) {}
int32_t fx_drag_close(void) { return 0; }
int32_t fx_drag_open(void) { return 0; }
uint64_t fx_drawing(void) { return 0; }
int32_t fx_file_save(void) { return 0; }
uint64_t fx_flags(void) { return 0; }
void fx_focus_phone(void) {}
int32_t fx_folder_watch(void) { return 0; }
uint32_t fx_folders_changed(void) { return 0; }
int32_t fx_folders_open(void) { return 0; }
int32_t fx_is_in_front(void) { return 0; }
uint64_t fx_keepass_ask(void) { return 0; }
void fx_keepass_copy(void) {}
void fx_keepass_take(void) {}
void fx_keepass_test(void) {}
int32_t fx_lock_in(void) { return 0; }
uint64_t fx_maia(void) { return 0; }
int32_t fx_mail_append(void) { return 0; }
void fx_mail_close(void) {}
int64_t fx_mail_decode(void) { return 0; }
int32_t fx_mail_link(void) { return 0; }
uint64_t fx_mail_open(void) { return 0; }
int64_t fx_mail_read(void) { return 0; }
void fx_mail_stop(void) {}
int32_t fx_mail_trust(void) { return 0; }
int32_t fx_mail_uuid(void) { return 0; }
int32_t fx_mail_write(void) { return 0; }
uint64_t fx_net_fetch(void) { return 0; }
void fx_net_stop(void) {}
void fx_net_take(void) {}
void fx_note_signals(void) {}
void fx_oauth_cancel(void) {}
int32_t fx_oauth_proof(uint8_t *verifier, uint64_t vcap, uint8_t *challenge, uint64_t ccap) { (void)verifier; (void)vcap; (void)challenge; (void)ccap; return 0; }
void fx_oauth_close(int32_t fd) { (void)fd; }
int32_t fx_oauth_listen(uint32_t *port) { (void)port; return -1; }
uint64_t fx_oauth_wait(int32_t fd, uint32_t seconds, const uint8_t *state, uint64_t state_len, uint8_t *out, uint64_t cap) { (void)fd; (void)seconds; (void)state; (void)state_len; (void)out; (void)cap; return 0; }
int32_t fx_open(void) { return 0; }
void fx_pdf_close(void) {}
uint64_t fx_pdf_count(void) { return 0; }
uint64_t fx_pdf_draw(void) { return 0; }
uint64_t fx_pdf_open(void) { return 0; }
int32_t fx_pdf_size(void) { return 0; }
uint64_t fx_pdf_text(void) { return 0; }
uint64_t fx_picture(void) { return 0; }
int32_t fx_picture_take(void) { return 0; }
void fx_place_window(void) {}
int32_t fx_reveal(void) { return 0; }
uint64_t fx_secret(void) { return 0; }
void fx_show_answer(void) {}
int32_t fx_show_is_busy(void) { return 0; }
uint64_t fx_show_next(void) { return 0; }
int32_t fx_show_open(void) { return 0; }
uint64_t fx_show_send(void) { return 0; }
void fx_sizes_count(void) {}
void fx_sizes_load(void) {}
void fx_sizes_stop(void) {}
uint64_t fx_sizes_take(void) { return 0; }
uint64_t fx_sound_facts(void) { return 0; }
void fx_sound_play(void) {}
void fx_sound_seek(void) {}
int32_t fx_sound_state(void) { return 0; }
void fx_sound_stop(void) {}
void fx_sound_toggle(void) {}
void fx_sound_volume(void) {}
uint32_t fx_spotify_connected(void) { return 0; }
int32_t fx_spotify_cover(void) { return 0; }
int32_t fx_spotify_listen(void) { return 0; }
int32_t fx_spotify_news(void) { return 0; }
void fx_spotify_send(void) {}
void fx_spotify_serve(void) {}
void fx_spotify_stop(void) {}
uint64_t fx_spotify_take(void) { return 0; }
uint64_t fx_svg(void) { return 0; }
uint64_t fx_syntax_around(void) { return 0; }
void fx_syntax_close(void) {}
void fx_syntax_edit(void) {}
uint32_t fx_syntax_language(void) { return 0; }
uint64_t fx_syntax_open(void) { return 0; }
uint64_t fx_syntax_outline(void) { return 0; }
uint64_t fx_syntax_path(void) { return 0; }
void fx_syntax_show(void) {}
uint64_t fx_syntax_take(void) { return 0; }
void fx_telegram_close(void) {}
int32_t fx_telegram_drain(void) { return 0; }
int32_t fx_telegram_open(void) { return 0; }
void fx_telegram_wake(void) {}
void fx_transfer(void) {}
void fx_transfer_allow(void) {}
void fx_transfer_begin(void) {}
uint64_t fx_transfer_bytes(void) { return 0; }
uint64_t fx_transfer_left(void) { return 0; }
void fx_transfer_ops(void) {}
uint64_t fx_transfer_report(void) { return 0; }
void fx_transfer_seal(void) {}
void fx_transfer_stop(void) {}
uint64_t fx_translate(void) { return 0; }
int32_t fx_trash(void) { return 0; }
void fx_tray(void) {}
int32_t fx_tray_clicked(void) { return 0; }
int32_t fx_tray_wanted(void) { return 0; }
uint64_t fx_twins_progress(void) { return 0; }
void fx_twins_start(void) {}
void fx_twins_stop(void) {}
uint64_t fx_twins_take(void) { return 0; }
void fx_video_done(void) {}
uint64_t fx_video_facts(void) { return 0; }
uint64_t fx_video_frame(void) { return 0; }
uint64_t fx_video_length(void) { return 0; }
uint64_t fx_video_still(void) { return 0; }
int32_t fx_web_attach(void) { return 0; }
void fx_web_close(void) {}
void fx_web_cover(void) {}
void fx_web_dark(void) {}
void fx_web_eval(void) {}
void fx_web_find(void) {}
void fx_web_go(void) {}
void fx_web_hide_others(void) {}
void fx_web_icon(void) {}
void fx_web_inspect(void) {}
void fx_web_keyboard(void) {}
int32_t fx_web_load(void) { return 0; }
void fx_web_load_text(void) {}
int32_t fx_web_next(void) { return 0; }
uint32_t fx_web_open(void) { return 0; }
uint32_t fx_web_open_letter(void) { return 0; }
void fx_web_paper(void) {}
void fx_web_show(void) {}
float fx_web_state(void) { return 0.0f; }
void fx_web_zoom(void) {}
int32_t fx_write_private(void) { return 0; }
uint64_t fx_zip_summary(void) { return 0; }
