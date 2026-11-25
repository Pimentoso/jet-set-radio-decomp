/* manual: dst = (b - a) * -scale for the three components; all six loads come before the first store (the vectors may overlap) */
float FUN_8c04fc40(float *d, float *a, float *b, float s)
{
    float a0, a1, a2, b0, b1, b2;

    s = -s;
    a0 = a[0]; a1 = a[1]; a2 = a[2];
    b0 = b[9]; b1 = b[10]; b2 = b[11];
    d[0] = s * (b0 - a0);
    d[1] = s * (b1 - a1);
    d[2] = s * (b2 - a2);
    return a2;
}
