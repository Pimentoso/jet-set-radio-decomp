/* manual: adds a vector the callee builds from the pointed object's +120 (three floats on the stack) to this object's +128, +132 and +136, each scaled by the pointed object's float at +0x84 */
int FUN_8c105520(int, int);

void FUN_8c0a4eac(char *a)
{
    float v[3];
    char *p;

    FUN_8c105520(*(int *)(a + 108) + 120, (int)v);
    p = *(char **)(a + 108);
    *(float *)(a + 128) += v[0] * *(float *)(p + 0x84);
    p = *(char **)(a + 108);
    *(float *)(a + 132) += v[1] * *(float *)(p + 0x84);
    p = *(char **)(a + 108);
    *(float *)(a + 136) += v[2] * *(float *)(p + 0x84);
}
