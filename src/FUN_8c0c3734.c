int FUN_8c0c3734(int a, int b)
{
    int *p;

    if (a < 0) {
        return 0;
    }
    if (a == b) {
        return 1;
    }
    p = *(int **)(*(char **)0x8c2e4af8 + 4 + a * 8);
    for (; *p >= 0; p++) {
        if (*p == b) {
            return 1;
        }
    }
    return 0;
}
