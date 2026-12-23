/* Exercise the PAL clip scaling and truncation in player_clip_frames and
   player_jump_begin with a runtime operand so clang emits a float multiply. */
#include "../../runtime/float_env.h"
#include <stdio.h>

int main(void)
{
    volatile float frames = 48.0f;
    unsigned saved = fp_read();
    fp_write(FP_GAME);
    volatile float scaled = frames * 0.833333313f;
    int count = (int)scaled;
    fp_write(saved);
    printf("PAL jump clip: %d frames (expected 40)\n", count);
    return count != 40;
}
