#ifndef JSR_BRIDGE_H
#define JSR_BRIDGE_H
#include <stddef.h>
#include "render.h"

/* Local pipes between the Linux game and Mac renderer. Both ends are
   little-endian and built from the same fixed-width render records. */
enum command { TEXTURE = 1, DRAW, BACKGROUND, TARGET, FRAME, AUDIO, RUMBLE };
struct packet { uint32_t type, id, w, h; };
struct controls { uint32_t buttons; int32_t x, y, l, r, rumble; int16_t look_x, look_y; int32_t recenter; };
_Static_assert(sizeof(struct controls) == 32 && sizeof(struct packet) == 16, "bridge ABI");
_Static_assert(sizeof(struct rdraw) == 36 && sizeof(struct rvert) == 52, "renderer ABI");
extern int mac_display;
extern struct controls mac_pad;
void mac_init(void);
void mac_send(struct packet p, const void *data, size_t bytes);
void mac_draw(const struct rdraw *d, const struct rvert *v, unsigned n);
void mac_reply(void *data, size_t bytes);
void mac_audio(const void *data, size_t bytes);
void mac_frame(void);
#endif
