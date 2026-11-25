/* manual: adds a vector the callee builds from the target's +120 (three floats on the stack) to the target's +108, +112 and +116, each scaled by the target's float at +0x84 (the same scale for all three) */
int FUN_8c105520(int, int);

void FUN_8c098d44(char *a)
{
    float v[3];
    char *p;

    FUN_8c105520(*(int *)(a + 108) + 120, (int)v);
    p = *(char **)(a + 108);
    *(float *)(p + 108) += v[0] * *(float *)(p + 0x84);
    p = *(char **)(a + 108);
    *(float *)(p + 112) += v[1] * *(float *)(p + 0x84);
    p = *(char **)(a + 108);
    *(float *)(p + 116) += v[2] * *(float *)(p + 0x84);
}
