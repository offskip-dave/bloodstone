// Headless Wasm stubs for `ui.WindowHost`. The browser surface is headless and
// measures with `ui.OutlineText`; these symbols exist only so the zero-import
// cdylib can link. None of them open a native window.
#include <stdint.h>
#include <stddef.h>

#define Z64 ((void)0)

uint64_t blood_ui_capabilities(void) { return 0; }
uint64_t blood_ui_now_ns(void) { return 0; }
uint64_t blood_ui_open(uint64_t w, uint64_t h, const uint8_t *title, size_t title_len, uint64_t kind) {
    (void)w; (void)h; (void)title; (void)title_len; (void)kind; return 0;
}
uint64_t blood_ui_close(uint64_t host) { (void)host; return 0; }
uint64_t blood_ui_adopt(uint64_t host) { (void)host; return 0; }
uint64_t blood_ui_set_visible(uint64_t host, uint64_t visible) { (void)host; (void)visible; return 0; }
uint64_t blood_ui_set_title(uint64_t host, const uint8_t *title, size_t title_len) {
    (void)host; (void)title; (void)title_len; return 0;
}
uint64_t blood_ui_set_theme(uint64_t host, uint64_t light) { (void)host; (void)light; return 0; }
uint64_t blood_ui_set_window_level(uint64_t host, uint64_t level) { (void)host; (void)level; return 0; }
void blood_ui_set_logical_size(uint64_t host, uint32_t w_pt, uint32_t h_pt) {
    (void)host; (void)w_pt; (void)h_pt;
}
uint64_t blood_ui_set_min_size(uint64_t host, float min_w_pt, float min_h_pt) {
    (void)host; (void)min_w_pt; (void)min_h_pt; return 0;
}
uint64_t blood_ui_set_cursor(uint64_t host, uint32_t kind) { (void)host; (void)kind; return 0; }
uint64_t blood_ui_set_overlay_hits(uint64_t host, const void *rects, size_t rects_len, uint64_t blocking_len) {
    (void)host; (void)rects; (void)rects_len; (void)blocking_len; return 0;
}
uint64_t blood_ui_toggle_fullscreen(uint64_t host) { (void)host; return 0; }
uint64_t blood_ui_post_event(uint64_t host, uint64_t kind, uint64_t mods, int64_t a, int64_t b) {
    (void)host; (void)kind; (void)mods; (void)a; (void)b; return 0;
}
uint64_t blood_ui_poll(uint64_t host, uint64_t wait_ms, void *ev, size_t ev_len) {
    (void)host; (void)wait_ms; (void)ev; (void)ev_len; return 0;
}
uint64_t blood_ui_poll_live(uint64_t host, uint64_t wait_ms, void *ev, size_t ev_len, void *on_live, uint64_t ctx) {
    (void)host; (void)wait_ms; (void)ev; (void)ev_len; (void)on_live; (void)ctx; return 0;
}
void blood_ui_wait(uint64_t wait_ms) { (void)wait_ms; }
uint64_t blood_ui_present_frame(
    uint64_t host,
    const void *quads, size_t quads_len,
    const void *tris, size_t tris_len,
    const void *icons, size_t icons_len,
    const void *runs, size_t runs_len,
    const uint8_t *text, size_t text_len,
    const void *strokes, size_t strokes_len,
    const void *images, size_t images_len,
    const void *clips, size_t clips_len,
    uint64_t flags, uint64_t sidebar_w_milli
) {
    (void)host; (void)quads; (void)quads_len; (void)tris; (void)tris_len;
    (void)icons; (void)icons_len; (void)runs; (void)runs_len; (void)text; (void)text_len;
    (void)strokes; (void)strokes_len; (void)images; (void)images_len; (void)clips; (void)clips_len;
    (void)flags; (void)sidebar_w_milli; return 0;
}
uint64_t blood_ui_gpu_fence(uint64_t host, uint64_t token) { (void)host; (void)token; return 0; }
uint64_t blood_ui_font(uint64_t host, uint64_t face, const uint8_t *spec, size_t spec_len, uint64_t weight) {
    (void)host; (void)face; (void)spec; (void)spec_len; (void)weight; return 0;
}
uint64_t blood_ui_field_offsets(
    uint64_t host, const uint8_t *text, size_t text_len, float size_pt, uint64_t face,
    const uint64_t *bytes, size_t bytes_len, float *out, size_t out_len
) {
    (void)host; (void)text; (void)text_len; (void)size_pt; (void)face;
    (void)bytes; (void)bytes_len; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_clipboard_read(uint64_t host, uint8_t *out, size_t out_len) {
    (void)host; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_clipboard_write(uint64_t host, const uint8_t *text, size_t text_len) {
    (void)host; (void)text; (void)text_len; return 0;
}
float blood_ui_measure_text(
    uint64_t host, const uint8_t *text, size_t text_len, float size_pt, uint64_t weight,
    const uint8_t *family, size_t family_len
) {
    (void)host; (void)text; (void)weight; (void)family; (void)family_len;
    return (float)text_len * size_pt * 0.5f;
}
uint64_t blood_ui_font_metrics(uint64_t host, float size_pt, uint64_t face, float *out, size_t out_len) {
    (void)host; (void)size_pt; (void)face; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_image(uint64_t host, uint64_t id, const uint8_t *rgba, size_t rgba_len, uint64_t w, uint64_t h) {
    (void)host; (void)id; (void)rgba; (void)rgba_len; (void)w; (void)h; return 0;
}
uint64_t blood_ui_image_release(uint64_t host, uint64_t id) { (void)host; (void)id; return 0; }
uint64_t blood_ui_screenshot(uint64_t host, const uint8_t *path, size_t path_len) {
    (void)host; (void)path; (void)path_len; return 0;
}
uint64_t blood_ui_read_pixels(uint64_t host, uint8_t *dst, size_t dst_len) {
    (void)host; (void)dst; (void)dst_len; return 0;
}
uint64_t blood_ui_display_at_pointer(uint64_t host, void *out, size_t out_len) {
    (void)host; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_window_display(uint64_t host, void *out, size_t out_len) {
    (void)host; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_set_ui_scale(uint64_t host, uint64_t scale_milli) { (void)host; (void)scale_milli; return 0; }
float blood_ui_ui_scale(uint64_t host) { (void)host; return 1.0f; }
uint64_t blood_ui_register_hotkey(uint64_t host, uint64_t id, uint64_t key_code, uint64_t mods) {
    (void)host; (void)id; (void)key_code; (void)mods; return 0;
}
uint64_t blood_ui_unregister_hotkey(uint64_t host, uint64_t id) { (void)host; (void)id; return 0; }
uint64_t blood_ui_set_glass(uint64_t host, const void *knobs, size_t knobs_len) {
    (void)host; (void)knobs; (void)knobs_len; return 0;
}
uint64_t blood_ui_upload_external_pixels(
    uint64_t host, uint64_t slot, const uint8_t *pixels, size_t pixels_len,
    uint64_t w, uint64_t h, uint64_t row_bytes, uint64_t order
) {
    (void)host; (void)slot; (void)pixels; (void)pixels_len; (void)w; (void)h; (void)row_bytes; (void)order; return 0;
}
uint64_t blood_ui_clear_external_texture(uint64_t host, uint64_t slot) { (void)host; (void)slot; return 0; }
uint64_t blood_ui_evict_icon(uint64_t host, const uint8_t *key, size_t key_len) {
    (void)host; (void)key; (void)key_len; return 0;
}
uint64_t blood_ui_haptic(uint64_t host, uint64_t kind) { (void)host; (void)kind; return 0; }
uint64_t blood_ui_set_screen_share_private(uint64_t host, uint64_t hidden) { (void)host; (void)hidden; return 0; }
uint64_t blood_ui_set_dock_icon_visible(uint64_t host, uint64_t visible) { (void)host; (void)visible; return 0; }
uint64_t blood_ui_panel_has_key_focus(uint64_t host) { (void)host; return 0; }
uint64_t blood_ui_panel_origin(uint64_t host, float *xy_out, size_t xy_out_len) {
    (void)host; (void)xy_out; (void)xy_out_len; return 0;
}
uint64_t blood_ui_set_panel_origin(uint64_t host, float x, float y) { (void)host; (void)x; (void)y; return 0; }
uint64_t blood_ui_hide_to_app(uint64_t host, int32_t target_pid) { (void)host; (void)target_pid; return 0; }
int32_t blood_ui_launch_prev_pid(uint64_t host) { (void)host; return 0; }
uint64_t blood_ui_reload_shaders(uint64_t host, const uint8_t *msl, size_t msl_len) {
    (void)host; (void)msl; (void)msl_len; return 0;
}
uint64_t blood_ui_shader_reload_status(uint64_t host, uint8_t *msg_out, size_t msg_out_len) {
    (void)host; (void)msg_out; (void)msg_out_len; return 0;
}
uint64_t blood_ui_a11y_update(
    uint64_t host, const void *nodes, size_t nodes_len, const uint64_t *removed, size_t removed_len,
    const uint8_t *text, size_t text_len, uint64_t focus_id, uint64_t focus_changed
) {
    (void)host; (void)nodes; (void)nodes_len; (void)removed; (void)removed_len;
    (void)text; (void)text_len; (void)focus_id; (void)focus_changed; return 0;
}
uint64_t blood_ui_a11y_announce(uint64_t host, const uint8_t *text, size_t text_len, uint64_t polite) {
    (void)host; (void)text; (void)text_len; (void)polite; return 0;
}
uint64_t blood_ui_set_ime_cursor(uint64_t host, const void *cursor, size_t cursor_len) {
    (void)host; (void)cursor; (void)cursor_len; return 0;
}
uint64_t blood_ui_ime_preedit(uint64_t host, uint8_t *out, size_t out_len) {
    (void)host; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_ime_commit(uint64_t host, uint8_t *out, size_t out_len) {
    (void)host; (void)out; (void)out_len; return 0;
}
uint64_t blood_ui_watch_fd(uint64_t host, int32_t fd, uint32_t event_kind) {
    (void)host; (void)fd; (void)event_kind; return 0;
}
uint64_t blood_ui_rearm_fd(uint64_t watch) { (void)watch; return 0; }
uint64_t blood_ui_unwatch_fd(uint64_t watch) { (void)watch; return 0; }
uint64_t blood_ui_font_features(uint64_t host, uint64_t face, const uint8_t *features, size_t features_len) {
    (void)host; (void)face; (void)features; (void)features_len; return 0;
}
void blood_linux_stage_layer(const void *request, uint64_t count) { (void)request; (void)count; }
uint64_t blood_linux_layer_active(uint64_t handle) { (void)handle; return 0; }
uint64_t blood_mac_set_external_texture(uint64_t host, uint64_t slot, uint64_t kind, uint64_t object, uint64_t flags) {
    (void)host; (void)slot; (void)kind; (void)object; (void)flags; return 0;
}
