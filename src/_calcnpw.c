/* manual: scales the mantissa at m (exponent e) by ten to the power n for the printf/strtod routines: multiplies or
   divides by the power from the table, moves the result down by whole bytes, shifts the rest, rounds and copies 8 bytes
   to out */
int _power(int, void *, void *);
int _div64(void *, void *, short, void *);
int _mult64(void *, void *, short, void *);
int _setsbit(void *, int, int);
int _rsfts(void *, int, int);
int _rnd(void *, int);
void *game_memcpy(void *, const void *, unsigned int);

void *_calcnpw(short e, unsigned char *m, int n, unsigned char *out)
{
    struct {
        short se;           /* 0: the power's exponent, then the result's */
        short pad;
        short ee;           /* 4 */
        short pad2;
        unsigned char *m;   /* 8 */
        unsigned char *out; /* 12 */
        short eight;        /* 16 */
        short pad3;
        unsigned char buf[12];
    } s;
    short sh;
    short by;
    short i;

    s.ee = e;
    s.m = m;
    s.out = out;
    s.eight = 8;
    if (n > 0) {
        _power(n, &s, s.buf);
        _div64(&s, s.buf, s.ee, s.m);
    } else {
        _power(-n, &s, s.buf);
        _mult64(&s, s.buf, s.ee, s.m);
    }
    sh = 63 - s.se;
    by = sh / s.eight;
    _setsbit(s.buf, 9, 66 - sh);
    i = 8;
    if (i >= by) {
        do {
            s.buf[i] = s.buf[i - by];
            i--;
        } while (i >= by);
    }
    while (i >= 0) {
        s.buf[i] = 0;
        i--;
    }
    _rsfts(s.buf, 9, sh - by * 8);
    s.se = 63;
    _rnd(s.buf, 64);
    return game_memcpy(s.out, s.buf, 8);
}
