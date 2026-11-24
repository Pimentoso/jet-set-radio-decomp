/* The library's single-precision arc tangent: special values first (NaN, infinity, 0, |x| of 2^32 and more), then the argument is
   brought into a small range and the polynomial (_app_atans) is applied to the reduced value. The constants are the library's own,
   read where it keeps them. */
#define K(a) (*(float *)(a))

float _in_fmods(float, float, int *);
float _in_ldexps(float, int);
float _app_atans(float);

float _in_atans(float x)
{
    int stk[3];
    float *ax = (float *)&stk[0];
    int flags;
    int neg;
    float base;
    float t;
    float a;
    float r;

    *(float *)&stk[2] = x;
    flags = (stk[2] < 0) ? 8 : 0;
    if (x == 0.0f) {
        flags |= 4;
    } else if ((stk[2] & 0x7fffffff) == 0x7f800000) {
        flags |= 2;
    } else if (x != x) {
        flags |= 1;
    }
    *ax = x;
    if (stk[0] & 0x80000000) {
        *ax = -*ax;
    }
    if (flags & 1) {
        return K(0x8C102D28);
    }
    neg = flags & 8;
    if (((stk[0] & 0x7f800000) >> 23) - 127 >= 32) {
        r = K(0x8C102D50);
        return neg ? -r : r;
    }
    if (flags & 4) {
        return x;
    }
    if (K(0x8C102D34) > *ax) {
        base = K(0x8C102D2C);
        t = *ax;
    } else if (*ax == K(0x8C102D34)) {
        r = K(0x8C102D54);
        return neg ? -r : r;
    } else {
        base = K(0x8C102D54);
        t = (K(0x8C102D64) + *ax) / (K(0x8C102D34) + *ax);
    }
    _in_fmods(t, K(0x8C102AAC), &stk[1]);
    switch (stk[1]) {
    case 0:
        a = t;
        break;
    case 1:
    case 2:
        base += K(0x8C102A98);
        a = (K(0x8C102D6C) + t) / (K(0x8C102D34) + _in_ldexps(t, -2));
        break;
    case 3:
    case 4:
        base += K(0x8C102A9C);
        a = (K(0x8C102D68) + t) / (K(0x8C102D34) + _in_ldexps(t, -1));
        break;
    case 5:
    case 6:
        base += K(0x8C102AA0);
        a = (t + K(0x8C102AA8)) / (K(0x8C102AA4) * t + K(0x8C102D34));
        break;
    case 7:
    case 8:
        base += K(0x8C102D54);
        a = (K(0x8C102D64) + t) / (K(0x8C102D34) + t);
        break;
    default:
        r = K(0x8C102AAC);
        return neg ? -r : r;
    }
    r = base + _app_atans(a);
    return neg ? -r : r;
}
