int FUN_8c0c2c60(void);
void FUN_8c0f65f4(int);

int FUN_8c0f65ac(void)
{
    int i;
    int *p;

    i = FUN_8c0c2c60();
    if (i < 0) {
        return i;
    }
    FUN_8c0f65f4(i);
    p = *(int **)(*(char **)0x8c2e4af8 + 4 + i * 8);
    while (*p >= 0) {
        FUN_8c0f65f4(*p);
        p++;
    }
    return *p;
}
