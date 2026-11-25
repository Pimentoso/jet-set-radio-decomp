/* manual: the list walk from the 8C2E4AF8 table, behind a flag; the walk's end word is a negative one, so drawn memory never ends it (hand cases) */
void njControl3D(int);
void FUN_8c0395ac(void);
int FUN_8c0c2c60(void);
void FUN_8c039540(int);

int FUN_8c0394d8(void)
{
    int i;
    int *p;

    if (*(int *)0x8C2E49D4 != 0) {
        njControl3D(0);
        FUN_8c0395ac();
    }
    i = FUN_8c0c2c60();
    if (i < 0) {
        return i;
    }
    FUN_8c039540(i);
    p = *(int **)(*(char **)0x8C2E4AF8 + 4 + i * 8);
    while (*p >= 0) {
        FUN_8c039540(*p);
        p++;
    }
    return *p;
}
