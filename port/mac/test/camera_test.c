#include <assert.h>
#include <stdio.h>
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
    puts("Camera orbit, tilt limits, dead zone, follow and reset OK");
}
