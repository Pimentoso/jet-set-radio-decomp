/* manual: sets up a game task from its six-word table and installs the common handlers and the next state */
int _jtActionSetInit(char *, int, int, int, int, int, int, void *, int);
void FUN_8c01714c(int);
void FUN_8c0171fc(int);
void FUN_8c014650(int);
void FUN_8c02d5bc(int);
typedef struct { int w[6]; } Table;

void FUN_8c014984(char *o)
{
    Table t;

    t = *(Table *)0x8C10643C;
    FUN_8c01714c(4);
    FUN_8c0171fc(1);
    FUN_8c014650(0);
    _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, &t, 0);
    FUN_8c02d5bc(-1);
    *(int *)(o + 0xA8) = 0x8C014A28;
}
