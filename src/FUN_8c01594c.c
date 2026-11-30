/* manual: once object 7 is gone, installs the task's handlers from its four-word table and the next state */
int _jtActionSetInit(char *, int, int, int, int, int, int, void *, int);
char *_jtActionGet(int);
typedef struct { int w[4]; } Table;

void FUN_8c01594c(char *o)
{
    Table t;

    if (_jtActionGet(7) == 0) {
        t = *(Table *)0x8C106640;
        _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, &t, 0);
        *(int *)(o + 0xA8) = 0x8C0159CC;
    }
}
