/* Right-stick orbit for the Mac gameplay camera. Keep the game's follow
   solver running so releasing control can restore its current view. */
#include <math.h>
#include <stdlib.h>
#include "bridge.h"
#include "port.h"

struct orbit {
    uint32_t owner, tick, player;
    float yaw, pitch, blend;
    int active, idle;
};

static void orbit_view(struct orbit *s, float *view, const float *player,
                       struct controls pad)
{
    float x = pad.look_x / 32768.0f, y = pad.look_y / 32768.0f;
    float magnitude = hypotf(x, y);
    const float dead = 0.18f;
    if (pad.recenter) {
        s->active = 0;
        return;
    }
    if (!s->active && magnitude <= dead) return;

    float horizontal = hypotf(view[3], view[5]);
    if (horizontal < 0.01f) {
        s->active = 0;
        return;
    }
    float yaw = atan2f(view[3], -view[5]);
    float pitch = atan2f(view[4], horizontal);
    if (!s->active) {
        s->yaw = yaw;
        s->pitch = pitch;
        s->active = 1;
        s->blend = 0;
    }
    float delta = remainderf(yaw - s->yaw, 2 * M_PI);
    int forward = pad.y < -32 && abs(pad.x) * 4 <= -pad.y;
    if (magnitude > dead) {
        float speed = (fminf(magnitude, 1) - dead) / (1 - dead);
        /* 150 degrees/s horizontally and 90 vertically at 30 updates/s. */
        s->yaw += x / magnitude * speed * 0.08726646f;
        s->pitch -= y / magnitude * speed * 0.05235988f;
        s->idle = 0;
    } else if (s->idle <= 24 && pad.x * pad.x + pad.y * pad.y <= 32 * 32) {
        /* Waiting at rest must not consume the time needed to turn. */
        s->idle = 0;
    } else if (s->idle < 24) {
        s->idle++;
    } else if (s->idle > 24 || !forward || fabsf(delta) < 0.05f) {
        /* While pressing up, let follow catch up to within three degrees
           before blending. Otherwise the view steers the skater back. */
        s->idle = 25;
        if (s->blend <= 0.04f) {
            s->active = 0;
            return;
        }
        s->blend -= 0.04f;
        s->yaw += delta * 0.15f;
        s->pitch += (pitch - s->pitch) * 0.15f;
    }

    /* The original aim leads the skater. Pivot at torso height instead,
       blending from the stock view to avoid a jump on the first input.
       Keep the low angle at least two units above the skater's feet. */
    if (s->idle <= 24) s->blend = fminf(1, s->blend + 0.125f);
    const float radius = 30, height = 12;
    s->pitch = fminf(asinf((height - 2) / radius), fmaxf(-1.15f, s->pitch));
    float flat = cosf(s->pitch);
    float dir[] = {sinf(s->yaw) * flat, sinf(s->pitch), -cosf(s->yaw) * flat};
    for (int i = 0; i < 3; i++) {
        float aim = view[i] + radius * view[i + 3];
        float pivot = player[i] + (i == 1 ? height : 0);
        view[i] = aim + s->blend * (pivot - aim) - radius * dir[i];
        view[i + 3] = dir[i];
    }
}

static struct orbit state;

/* The game subtracts the stick angle from the camera heading. Its angles
   increase toward -X from -Z, with 65536 units per revolution. */
int jsr_steering_yaw(uint32_t player, int follow_yaw)
{
    if (!state.active || state.player != player) return follow_yaw;
    return (uint16_t)lroundf(-state.yaw * (65536.0f / (2 * M_PI)));
}

void jsr_camera(uint32_t addr, int follow)
{
    char *p = (char *)guest_addr(addr);
    uint32_t tick = *(uint32_t *)(p + 0x78);
    uint32_t player = *(uint32_t *)(p + 0x18);
    if (!mac_display || !follow || !player ||
        (*(int *)guest_addr(player + 0x284) && *(int *)guest_addr(player + 0x288))) {
        state.active = 0;
        return;
    }
    if (state.owner != addr || state.player != player || tick != state.tick + 1 || !tick)
        state.active = 0;
    state.owner = addr;
    state.player = player;
    state.tick = tick;
    orbit_view(&state, (float *)(p + 0x190), (float *)guest_addr(player + 0xB8), mac_pad);
}
