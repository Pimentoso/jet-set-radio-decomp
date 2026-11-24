int FUN_8c29877c(char *);
void FUN_8c29b5a8(char *);
void ADXB_ExecHndl(char *);
int FUN_8c29b69a(char *);

int FUN_8c29b7dc(char *a)
{
    char *h;
    int st;

    h = *(char **)(a + 4);
    if (FUN_8c29877c(h) == 0) {
        FUN_8c29b5a8(a);
    }
    ADXB_ExecHndl(h);
    st = FUN_8c29877c(h);
    if (st == 3) {
        return FUN_8c29b69a(a);
    }
    return st;
}
