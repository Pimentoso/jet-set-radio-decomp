/* Run the compiled game objects on the mapped game stack, including the
   actual vector calculation and normalization. Reuse the runner's mappings. */
#define main game_runner_main
#include "../../runtime/runner.c"
#undef main
#include <assert.h>
#include <math.h>

extern void FUN_8c079034(uint32_t, uint32_t);
static void check_push(void)
{
    fp_write(FP_GAME);
    uint32_t obj = 0x8c600000, event = obj + 0x1000;
    float *e = (float *)guest_addr(event);
    float *push = (float *)guest_addr(obj + 0x15c);
    *(uint32_t *)guest_addr(obj + 0x24c) = obj + 0x400;
    *(uint32_t *)guest_addr(obj + 0x400 + 108) = obj + 0x800;
    int *state = (int *)guest_addr(obj + 0x800 + 0xc0);
    *state = 2;
    FUN_8c079034(obj, event);
    assert(word(obj + 0xa8) == 0);
    *state = 0;
    /* Different endpoints give a horizontal direction of (3, 0, 4). */
    e[8] = 3;
    e[10] = 4;
    e[6] = e[7] = 2;
    FUN_8c079034(obj, event);
    assert(fabsf(push[0] - 0.6f) < 0.001f && push[1] == 0 && fabsf(push[2] - 0.8f) < 0.001f);
    assert(word(obj + 0xcc) == 13 && word(obj + 0xa8) & 0x01000000);
    /* Coincident endpoints use the displacement to the third point. */
    e[11] = 3;
    e[13] = 4;
    e[14] = 3;
    e[15] = 5;
    e[16] = 4;
    e[7] = 1000;
    FUN_8c079034(obj, event);
    assert(push[0] == 0 && fabsf(push[1] - 1) < 0.001f && push[2] == 0);
    assert(word(obj + 0xcc) == 14);
    /* A zero displacement must stay zero. */
    e[15] = 0;
    FUN_8c079034(obj, event);
    assert(push[0] == 0 && push[1] == 0 && push[2] == 0);
    puts("PASS state 2, planar push, vertical push and zero vector");
}

int main(void)
{
    map_machine();
    image_path = "1ST_READ.BIN";
    load_image();
    install_handlers();
    mac_game_stack(check_push, guest_addr(GAME_STACK + GAME_STACK_SIZE));
    return 0;
}
