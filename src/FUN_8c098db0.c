/* manual: moves the pointed object's float at +112 toward x, at most the step the other object's limits allow. d is +112 minus x; the step limit is copied to +0x84 of the pointed object; d above the upper limit at +60 of the other object (or below minus it) moves +112 by the step only when |d| is beyond the step, otherwise by d; returns 1 when d is inside the limits and nothing moves, 0 otherwise */
int FUN_8c098db0(char *a, float x)
{
    char *p;
    char *q;
    float d;
    float s;

    p = *(char **)(a + 108);
    q = *(char **)(a + 124);
    d = *(float *)(p + 112) - x;
    *(float *)(p + 0x84) = *(float *)(q + 44);
    if (d > *(float *)(q + 60)) {
        p = *(char **)(a + 108);
        s = *(float *)(p + 0x84);
        if (d > s) {
            *(float *)(p + 112) = *(float *)(p + 112) - s;
        } else {
            *(float *)(p + 112) = *(float *)(p + 112) - d;
        }
        return 0;
    }
    if (-*(float *)(q + 60) > d) {
        p = *(char **)(a + 108);
        s = *(float *)(p + 0x84);
        if (-d > s) {
            *(float *)(p + 112) = *(float *)(p + 112) + s;
        } else {
            *(float *)(p + 112) = *(float *)(p + 112) - d;
        }
        return 0;
    }
    return 1;
}
