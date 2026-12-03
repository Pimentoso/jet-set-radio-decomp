/* manual: the error call passes the string and, after it, the caller's own stored a5: the callee reads those stack words (printf-style) */
int mwRnaErrCallFunc(int, int, int, int, int, int);

int mwRnaSetSfreq(int a4, int a5, int a6, int a7)
{
    int *obj;
    int r;

    if (a4 == 0) {
        return mwRnaErrCallFunc(a4, a5, a6, a7, 0x8C2A5948, a5);
    }
    obj = *(int **)(a4 + 0x38);
    r = ((int (*)(int *, int))(*(int *)(*obj + 0x24)))(obj, a5);
    *(int *)(a4 + 0xC) = a5;
    return r;
}
