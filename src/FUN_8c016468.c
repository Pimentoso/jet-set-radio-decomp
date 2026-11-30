/* manual: announces step 12, and once object 7 is gone installs the task's handlers from its four-word table, announces
   step 15 and sets the next state */
int _jtActionSetInit(char *, int, int, int, int, int, int, void *, int);
char *_jtActionGet(int);
void FUN_8c014650(int);
typedef struct { int w[4]; } Table;

void FUN_8c016468(char *o)
{
    Table t;

    t = *(Table *)0x8C106688;
    FUN_8c014650(12);
    if (_jtActionGet(7) == 0) {
        _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, &t, 0);
        FUN_8c014650(15);
        *(int *)(o + 0xA8) = 0x8C0164F8;
    }
}
