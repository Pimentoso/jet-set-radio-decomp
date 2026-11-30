/* manual: sets up a game task from its four-word table, announces step 12, installs the common handlers and the next state */
int _jtActionSetInit(char *, int, int, int, int, int, int, void *, int);
void FUN_8c014650(int);
void FUN_8c0172fc(void);
typedef struct { int w[4]; } Table;

void FUN_8c01623c(char *o)
{
    Table t;

    t = *(Table *)0x8C106678;
    FUN_8c014650(12);
    _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, &t, 0);
    FUN_8c0172fc();
    *(int *)(o + 0xA8) = 0x8C0162C4;
}
