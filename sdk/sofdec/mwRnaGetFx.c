/* manual: the error call passes the string and, after it, the stored a6 and a5 (the callee reads three stack words); the other path leaves 112 in r0 */
int mwRnaErrCallFunc(int, int, int, int, int, int, int);

int mwRnaGetFx(int a4, int *a5, int *a6)
{
    int r;

    if (a4 == 0) {
        r = mwRnaErrCallFunc(a4, (int)a5, (int)a6, 0, 0x8C2A5948, (int)a6, (int)a5);
        *a5 = -1;
        *a6 = -1;
        return r;
    }
    *a5 = *(int *)(a4 + 108);
    *a6 = *(int *)(a4 + 112);
    return 112;
}
