#define _POSIX_C_SOURCE 200809L
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#define _DEFAULT_SOURCE
#include <unistd.h>
#include <wayland-client.h>
#include "wlr-virtual-pointer-unstable-v1-client-protocol.h"

static struct wl_seat *seat;
static struct wl_output *output;
static struct zwlr_virtual_pointer_manager_v1 *manager;

static void registry_global(void *data, struct wl_registry *registry, uint32_t name, const char *iface, uint32_t version) {
    (void)data;
    if (strcmp(iface, wl_seat_interface.name) == 0 && !seat) {
        seat = wl_registry_bind(registry, name, &wl_seat_interface, version < 1 ? version : 1);
    } else if (strcmp(iface, wl_output_interface.name) == 0 && !output) {
        output = wl_registry_bind(registry, name, &wl_output_interface, version < 1 ? version : 1);
    } else if (strcmp(iface, zwlr_virtual_pointer_manager_v1_interface.name) == 0) {
        manager = wl_registry_bind(registry, name, &zwlr_virtual_pointer_manager_v1_interface, version < 2 ? version : 2);
    }
}

static void registry_remove(void *data, struct wl_registry *registry, uint32_t name) {
    (void)data; (void)registry; (void)name;
}

static const struct wl_registry_listener registry_listener = {
    .global = registry_global,
    .global_remove = registry_remove,
};

static uint32_t now_ms(void) {
    struct timespec ts;
    clock_gettime(CLOCK_MONOTONIC, &ts);
    return (uint32_t)(ts.tv_sec * 1000u + ts.tv_nsec / 1000000u);
}

int main(int argc, char **argv) {
    if (argc != 5) {
        fprintf(stderr, "usage: vclick X Y X_EXTENT Y_EXTENT\n");
        return 2;
    }
    uint32_t x = (uint32_t)atoi(argv[1]);
    uint32_t y = (uint32_t)atoi(argv[2]);
    uint32_t xext = (uint32_t)atoi(argv[3]);
    uint32_t yext = (uint32_t)atoi(argv[4]);

    struct wl_display *display = wl_display_connect(NULL);
    if (!display) {
        fprintf(stderr, "no wayland display\n");
        return 1;
    }
    struct wl_registry *registry = wl_display_get_registry(display);
    wl_registry_add_listener(registry, &registry_listener, NULL);
    wl_display_roundtrip(display);
    if (!manager) {
        fprintf(stderr, "virtual pointer manager missing\n");
        return 1;
    }
    struct zwlr_virtual_pointer_v1 *pointer = zwlr_virtual_pointer_manager_v1_create_virtual_pointer(manager, seat);
    uint32_t t = now_ms();
    zwlr_virtual_pointer_v1_motion_absolute(pointer, t, x, y, xext, yext);
    zwlr_virtual_pointer_v1_frame(pointer);
    wl_display_flush(display);
    wl_display_roundtrip(display);
    nanosleep(&(struct timespec){0, 200000000L}, NULL);
    t = now_ms();
    zwlr_virtual_pointer_v1_button(pointer, t, 0x110, WL_POINTER_BUTTON_STATE_PRESSED);
    zwlr_virtual_pointer_v1_frame(pointer);
    wl_display_flush(display);
    wl_display_roundtrip(display);
    nanosleep(&(struct timespec){0, 200000000L}, NULL);
    t = now_ms();
    zwlr_virtual_pointer_v1_button(pointer, t, 0x110, WL_POINTER_BUTTON_STATE_RELEASED);
    zwlr_virtual_pointer_v1_frame(pointer);
    wl_display_roundtrip(display);
    zwlr_virtual_pointer_v1_destroy(pointer);
    zwlr_virtual_pointer_manager_v1_destroy(manager);
    wl_display_disconnect(display);
    return 0;
}
