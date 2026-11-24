int _jtActionGet(int);
int FUN_8c0f90f4(int);
int FUN_8c02d5bc(int);

int FUN_8c0f9118(int a)
{
    char *act;
    int v;

    act = (char *)_jtActionGet(0x297);
    if (act == 0) {
        return 0;
    }
    v = FUN_8c0f90f4(a);
    if (v == 0x88) {
        v = 1;
    }
    if (*(int *)(act + 116) == v) {
        return v;
    }
    return FUN_8c02d5bc(v);
}
