/* manual: with bit 9 of the flags at +0xA8, moves the vector at +0xD4 by the one at +0x108 times a factor (8C075618) and clears the scale at +0x84; then adds the call's vector (from +0x78) times +0x84 to x and z, the fall speed at +0xF4 to y, applies gravity from the character's parameters and clamps the fall speed. Returns 0 */
int FUN_8c105520(char *, float *);

float FUN_8c075528(char *o)
{
    float v[3];
    float k;
    float t;
    float s;

    if (*(int *)(o + 0xA8) & 0x200) {
        k = *(float *)0x8C075618;
        s = *(float *)(o + 0x108) * k;
        *(float *)(o + 0xD4) += s;
        s = *(float *)(o + 0x10C) * k;
        *(float *)(o + 0xD8) += s;
        s = *(float *)(o + 0x110) * k;
        *(float *)(o + 0xDC) += s;
        *(float *)(o + 0x84) = 0.0f;
    }
    FUN_8c105520(o + 0x78, v);
    s = v[0] * *(float *)(o + 0x84);
    *(float *)(o + 0xD4) = s + *(float *)(o + 0xD4);
    *(float *)(o + 0xD8) += *(float *)(o + 0xF4);
    s = v[2] * *(float *)(o + 0x84);
    *(float *)(o + 0xDC) = s + *(float *)(o + 0xDC);
    *(float *)(o + 0xF4) -= *(float *)(*(char **)(*(char **)(o + 0x24C) + 124) + 68);
    t = -*(float *)(*(char **)(*(char **)(o + 0x24C) + 124) + 72);
    if (t > *(float *)(o + 0xF4)) {
        *(float *)(o + 0xF4) = t;
    }
    return 0.0f;
}
