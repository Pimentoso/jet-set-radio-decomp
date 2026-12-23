#include <assert.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../runtime/camera.c"

struct controls mac_pad;
int mac_display;

static const float original[] = {0, 14, 30, 0, 0, -1};
static const float player[] = {0, 2, 0};
static const float target[] = {0, 14, 0};
static float view[6];

static void update(struct orbit *s, struct controls input)
{
    memcpy(view, original, sizeof view);
    orbit_view(s, view, player, input);
    float length = 0;
    for (int i = 0; i < 3; i++) {
        assert(fabsf(view[i] + 30 * view[i+3] - target[i]) < 0.001f);
        length += view[i+3] * view[i+3];
    }
    assert(fabsf(length - 1) < 0.001f && view[1] >= 3.999f);
}

int main(void)
{
    /* Turn right, pause longer than the follow delay, then skate forward. */
    state.player = 42;
    assert(jsr_steering_yaw(42, 123) == 123);
    for (int i = 0; i < 18; i++)
        update(&state, (struct controls){.look_x = 32767});
    for (int i = 0; i < 60; i++) update(&state, (struct controls){0});
    for (int i = 0; i < 60; i++) {
        update(&state, (struct controls){.y = -128});
        assert(abs(jsr_steering_yaw(42, 0) - 0xc000) <= 1);
        assert(jsr_steering_yaw(43, 123) == 123);
    }
    for (int i = 0; i < 30; i++) {
        update(&state, (struct controls){.x = 100});
        float heading = jsr_steering_yaw(42, 0) * (2 * M_PI / 65536);
        assert(fabsf(view[3] + sinf(heading)) < 0.0001f);
        assert(fabsf(view[5] + cosf(heading)) < 0.0001f);
    }
    assert(jsr_steering_yaw(42, 123) == 123);
    for (int i = 0; i < 18; i++)
        update(&state, (struct controls){.look_x = -32768});
    assert(jsr_steering_yaw(42, 0) == 0x4000);
    update(&state, (struct controls){.recenter = 1});
    assert(jsr_steering_yaw(42, 123) == 123);

    struct orbit s = {0};
    update(&s, (struct controls){.look_x = 4000, .look_y = 4000});
    assert(!s.active && !memcmp(view, original, sizeof view));
    for (int i = 0; i < 18; i++)
        update(&s, (struct controls){.look_x = 32767});
    assert(view[3] > 0.999f);
    for (int i = 0; i < 60; i++) update(&s, (struct controls){0});
    assert(view[3] > 0.999f);
    for (int i = 0; i < 60; i++) update(&s, (struct controls){.x = 100});
    assert(!s.active && !memcmp(view, original, sizeof view));
    for (int i = 0; i < 90; i++) update(&s, (struct controls){.look_y = -32768});
    assert(view[4] > 0.33f);
    for (int i = 0; i < 90; i++) update(&s, (struct controls){.look_y = 32767});
    assert(view[4] < -0.9f);
    update(&s, (struct controls){.recenter = 1});
    assert(!s.active && !memcmp(view, original, sizeof view));
    update(&s, (struct controls){.look_x = -32768});
    assert(view[3] < 0);
    puts("Camera steering, orbit, tilt limits, dead zone, follow and reset OK");
}
