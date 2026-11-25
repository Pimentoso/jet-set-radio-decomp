/* manual: loads a PVR header into a local block (three words filled by the call, the three arguments kept after them), rewrites format 0xE00 as 0xF00 plus its low byte when the third argument has bit 22, and hands the result to the loader */
int _njLoadPvrHeader(int *, int *, int *, int);
int FUN_8c232e24(int, int, int, int);

int FUN_8c2807ec(int a4, int a5, int a6)
{
    int s[6];
    int r;

    s[3] = a4;
    s[4] = a5;
    s[5] = a6;
    r = _njLoadPvrHeader(s + 1, s + 2, s, a6);
    if (r < 0) {
        return r;
    }
    if (s[0] == 0xE00 && (s[4] & 0x400000)) {
        s[0] = (s[0] & 0xFF) | 0xF00;
    }
    if (FUN_8c232e24(s[3] + 4, s[1], s[2], s[0]) != 0) {
        *(int *)0x8C32FFA4 = 6;
        return -6;
    }
    return 1;
}
