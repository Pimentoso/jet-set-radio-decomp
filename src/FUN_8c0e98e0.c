/* manual: the eight-state task on obj+0x6C: counts the wait time in obj+0x70 (growing by 1.2 times the lag rule while
   FUN_8c0f41e4 answers), starts the action sets from a copy of the five-entry table at 8C1DD0B0, and sets up the
   VM control action */
typedef struct {
    int v[18];
} Entry;

typedef struct {
    Entry e[5];
} Table;

int FUN_8c0e9d34(void);
int FUN_8c0f41e4(void);
int _jtActionGet(int);
void FUN_8c0f4190(char *);
int FUN_8c02c904(void);
void FUN_8c0e9bc4(char *);
void FUN_8c0955fc(int);
void _jtActionSetInit(char *, int, int, int, int, int, int, Entry *, int);
void FUN_8c0172fc(void);
char *_jtActionSet(char *, int, int, int, int, int, int, int);
int _SetVMcontrolAction(char *);
void FUN_8c0b0910(int);
void njSetBackColor(unsigned int, unsigned int, unsigned int);
extern int actpVMcontrol;

void FUN_8c0e98e0(char *obj)
{
    Table tbl;
    char *act;

    switch (*(int *)(obj + 0x6C)) {
    case 0:
        *(int *)(obj + 0x6C) = 1;
        break;
    case 1:
        if (FUN_8c0e9d34()) {
            *(int *)(obj + 0x70) = 0;
        } else if (FUN_8c0f41e4()) {
            *(int *)(obj + 0x70) = (int)((float)*(int *)(obj + 0x70) + 1.2f);
            if (*(int *)(obj + 0x70) > 7500) {
                if (!_jtActionGet(5)) {
                    FUN_8c0f4190(obj);
                }
            }
        } else {
            *(int *)(obj + 0x70) = 0;
        }
        if ((*(int *)0x8C2E65CC & 0x60E) != 0x60E) {
            if (*(int *)(obj + 0x74) == 0) {
                break;
            }
        }
        if (!FUN_8c02c904()) {
            break;
        }
        *(int *)(obj + 0x6C) = 2;
        /* fall through */
    case 2:
        FUN_8c0e9bc4(obj);
        *(int *)(obj + 0x70) = 0;
        *(int *)(obj + 0x6C) = 3;
        break;
    case 3:
        if (++*(int *)(obj + 0x70) > 30) {
            *(int *)(obj + 0x70) = 0;
            *(int *)(obj + 0x6C) = 4;
        }
        break;
    case 4:
        tbl = *(Table *)0x8C1DD0B0;
        FUN_8c0955fc(7);
        if (_jtActionGet(7)) {
            for (;;) {
            }
        }
        _jtActionSetInit(obj, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, &tbl.e[*(int *)(obj + 0x78)], 0);
        FUN_8c0172fc();
        *(int *)(obj + 0x6C) = 5;
        break;
    case 5:
        if (!_jtActionGet(7)) {
            *(int *)(obj + 0x6C) = 6;
        }
        break;
    case 6:
        *(int *)(obj + 0x6C) = 7;
        break;
    case 7:
        act = _jtActionSet(obj, 0x8C0160C0, 0, 0x8C01479C, 0, 0xB8, 6, 8);
        *(int *)(act + 0x8C) = *(int *)(obj + 0x78);
        if (!_jtActionGet(0x21E)) {
            actpVMcontrol = _SetVMcontrolAction(act);
        }
        FUN_8c0b0910(0);
        njSetBackColor(0xFF37640A, 0xFF37640A, 0xFF37640A);
        *(int *)(act + 0xA8) = 0x8C014C84;
        *(int *)(obj + 0x6C) = 0;
        break;
    }
}
