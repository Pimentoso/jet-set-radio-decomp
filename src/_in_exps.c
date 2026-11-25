/* manual: e to the power x in single precision: NaN, zero and a magnitude of 2^15 or more return stored constants; else x is
   scaled to base 2, split into a whole part k and a rest within -0.5..0.5, and the quotient of two degree-6 polynomials of
   the rest is scaled by 2^k */
float _in_ldexps(float, int);

#define F(a)      (*(float *)(a))
#define BITS(v)   (*(int *)&(v))
#define EXPO(v)   (((BITS(v) & 0x7F800000) >> 23) - 127)

float _in_exps(float x)
{
    float rest;
    float whole;
    float scaled;
    float t;
    float p;
    float q;
    float *tab;
    int flags;
    int sign;
    int k;
    int i;

    flags = 0;
    if (BITS(x) < 0) {
        flags = 8;
    }
    if (x == 0.0f) {
        flags |= 4;
    } else if ((BITS(x) & 0x7FFFFFFF) == 0x7F800000) {
        flags |= 2;
    } else if (x != x) {
        flags |= 1;
    }
    if (flags & 1) {
        return F(0x8C102D28);
    }
    if (flags & 4) {
        return F(0x8C102D34);
    }
    if (EXPO(x) >= 15) {
        if (flags & 8) {
            return F(0x8C102D2C);
        }
        return F(0x8C102D30);
    }
    scaled = x * F(0x8C102AF0);
    whole = scaled;
    sign = BITS(whole) & 0x80000000;
    if ((BITS(whole) & 0x7F800000) < 0x4B000000) {
        whole = (float)(int)scaled;
    }
    BITS(whole) |= sign;
    rest = scaled - whole;
    k = (int)whole;
    if (EXPO(rest) >= -1) {
        if (BITS(rest) & 0x80000000) {
            rest = F(0x8C102D34) + rest;
            k--;
        } else {
            k++;
            rest = F(0x8C102D64) + rest;
        }
    }
    t = F(0x8C102D58) * rest;
    tab = (float *)0x8C102AB8;
    p = *tab++;
    for (i = 6; i > 0; i--) {
        p = t * p + *tab++;
    }
    tab = (float *)0x8C102AD4;
    q = *tab++;
    for (i = 6; i > 0; i--) {
        q = t * q + *tab++;
    }
    return _in_ldexps(p / q, k);
}
