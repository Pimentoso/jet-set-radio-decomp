/* manual: a three-int lerp by t: t 0 copies a, t 1 copies b (the copy call takes 3), anything else writes a + (b - a) * t, truncated, one int at a time */
int FUN_8c27a468(int *, int *, int);

void FUN_8c0c02d8(int *out, int *a, int *b, float t)
{
    float d;

    if (t == 0.0f) {
        FUN_8c27a468(out, a, 3);
    } else if (t == 1.0f) {
        FUN_8c27a468(out, b, 3);
    } else {
        d = (float)(b[0] - a[0]);
        d *= t;
        out[0] = (int)(d + (float)a[0]);
        d = (float)(b[1] - a[1]);
        d *= t;
        out[1] = (int)(d + (float)a[1]);
        d = (float)(b[2] - a[2]);
        d *= t;
        out[2] = (int)(d + (float)a[2]);
    }
}
