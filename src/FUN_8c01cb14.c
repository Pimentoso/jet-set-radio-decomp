/* manual: scales the speed at +0xDC by the parameter block's +0xC8 and clamps it to its +0xD0 either way, then, while it is under +0xE8 and the animation call says more than 0.2, adds +0xE8 to it, no further than +0xE8 */
float pad_analog_amount(int);

void FUN_8c01cb14(char *o)
{
    float v;
    float f;
    float top;

    *(float *)(o + 0xDC) *= *(float *)(*(char **)(o + 0x8C) + 0xC8);
    top = *(float *)(*(char **)(o + 0x8C) + 0xD0);
    if (*(float *)(o + 0xDC) > top) {
        *(float *)(o + 0xDC) = top;
    }
    top = -*(float *)(*(char **)(o + 0x8C) + 0xD0);
    if (top > *(float *)(o + 0xDC)) {
        *(float *)(o + 0xDC) = top;
    }
    f = pad_analog_amount(*(int *)(o + 24));
    top = *(float *)(*(char **)(o + 0x8C) + 0xE8);
    v = *(float *)(o + 0xDC);
    if (top > v && f > 0.2f) {
        *(float *)(o + 0xDC) = v + top;
        top = *(float *)(*(char **)(o + 0x8C) + 0xE8);
        if (*(float *)(o + 0xDC) > top) {
            *(float *)(o + 0xDC) = top;
        }
    }
}
