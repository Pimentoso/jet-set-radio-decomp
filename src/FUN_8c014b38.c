/* manual: once object 7 is gone, installs the handlers with row obj+0x8C of a five-row table and the next state */
int _jtActionSetInit(char *, int, int, int, int, int, int, void *, int);
char *_jtActionGet(int);
typedef struct { int w[20]; } Table;

void FUN_8c014b38(char *o)
{
    Table t;

    if (_jtActionGet(7) == 0) {
        t = *(Table *)0x8C1064A4;
        _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, &t.w[*(int *)(o + 0x8C) * 4], 0);
        *(int *)(o + 0xA8) = 0x8C014BC8;
    }
}
