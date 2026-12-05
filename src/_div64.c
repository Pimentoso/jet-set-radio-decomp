/* manual: long division of two 64-bit mantissas for the printf/strtod routines: 66 steps of shift, subtract and restore
   build a 128-bit quotient, the low bits round it up, it is normalised to a set top bit and 9 bytes go back to a5; *e
   becomes ea - *e, less one per normalising shift */
int _lsft(void *, int);
int _rsft(void *, int);
int _add(void *, void *, int);
int _sub(int, void *, void *, int);
void *game_memset(void *, int, unsigned int);
void *game_memcpy(void *, const void *, unsigned int);

int _div64(short *e, unsigned char *a, short ea, unsigned char *b)
{
    unsigned char s[40];        /* quotient 0-15, divisor 16-27, remainder 28-39 */
    int n;
    int k;

    game_memset(s + 28, 0, 4);
    game_memcpy(s + 32, b, 8);
    game_memset(s + 16, 0, 4);
    game_memcpy(s + 20, a, 8);
    game_memset(s, 0, 16);
    for (n = 66; n != 0; n--) {
        _lsft(s, 12);
        if (_sub(0, s + 28, s + 16, 12) >= 0) {
            s[11]++;
        } else {
            _add(s + 28, s + 16, 12);
        }
        _lsft(s + 28, 12);
    }
    for (k = 2; k != 0; k--) {
        _rsft(s, 16);
    }
    if (s[28] != 0 || s[29] != 0 || s[30] != 0 || s[31] != 0 || s[32] != 0 || s[33] != 0 || s[34] != 0 || s[35] != 0
        || s[36] != 0 || s[37] != 0 || s[38] != 0 || s[39] != 0) {
        s[12] |= 0x20;
    }
    *e = ea - *e;
    if (s[4] != 0 || s[5] != 0 || s[6] != 0 || s[7] != 0 || s[8] != 0 || s[9] != 0 || s[10] != 0 || s[11] != 0
        || s[12] != 0) {
        while (!(s[4] & 0x80)) {
            _lsft(s + 4, 9);
            (*e)--;
        }
    }
    return (int)game_memcpy(a, s + 4, 9);
}
