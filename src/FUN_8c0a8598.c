/* manual: adds this object's three floats at +0xCC to the pointed object's +108, +112 and +116, each times its float at +0x84 (read again for each), then copies the three words from there to this object's +0xA4 */
void FUN_8c0a8598(char *a)
{
    char *p;
    int *s;
    int *d;

    p = *(char **)(a + 108);
    *(float *)(p + 108) += *(float *)(a + 0xCC) * *(float *)(p + 0x84);
    p = *(char **)(a + 108);
    *(float *)(p + 112) += *(float *)(a + 0xD0) * *(float *)(p + 0x84);
    p = *(char **)(a + 108);
    *(float *)(p + 116) += *(float *)(a + 0xD4) * *(float *)(p + 0x84);
    s = (int *)(*(char **)(a + 108) + 108);
    d = (int *)(a + 0xA4);
    d[0] = s[0];
    d[1] = s[1];
    d[2] = s[2];
}
