/* manual: sets the four name tables at 8C2E4B60..74, then walks the null-ended item list picked by the stage number and
   creates for each unmade item the action its kind asks for, storing it in item+0x30 */
#define MADE (*(char **)((char *)item + 48))

char *_jtActionGet(int);
char *FUN_8c058b60(char *, int, int *);
int FUN_8c0e6f9c(int);
int FUN_8c0e710c(int);
int jtStageGetStageObjectID(int, int);
char *_jtActionSetInit(char *, int, int, int, int, int, int, int *, int);
char *FUN_8c08dbc8(char *, int *);
char *FUN_8c0f0cd4(char *, int *);
char *FUN_8c0e4b78(char *, int *);
char *FUN_8c0eeed8(char *, int *);
char *FUN_8c0f0544(char *, int *);
char *FUN_8c095cc8(char *, int *);

void FUN_8c048e50(int unused, int stage)
{
    char *act;
    int **list;
    int *item;
    int kind;
    int id;
    char *x;

    act = _jtActionGet(0x8A7);
    if (!act) {
        return;
    }
    *(int *)0x8C2E4B74 = 0x8C1BD754;
    *(int *)0x8C2E4B70 = 0x8C1BD86C;
    *(int *)0x8C2E4B64 = 0x8C1BD984;
    *(int *)0x8C2E4B60 = 0x8C1BDAA0;
    list = ((int ***)0x8C1BC008)[stage];
    if (!list) {
        return;
    }
    for (; (item = *list) != 0; list++) {
        kind = *item;
        if (kind < 0 || MADE) {
            continue;
        }
        switch (kind) {
        case 0:
        case 6:
        case 47:
            break;
        case 51:
        case 52:
        case 53:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
            id = jtStageGetStageObjectID(0x69D, 0x79C);
            if (id >= 0) {
                MADE = FUN_8c058b60(act, id, item);
                x = MADE;
                if (x) {
                    *(int *)(x + 0xEC) = FUN_8c0e6f9c(kind);
                }
            }
            break;
        case 7:
        case 8:
        case 32:
        case 33:
        case 34:
        case 44:
        case 50:
        case 66:
            id = jtStageGetStageObjectID(0x69D, 0x79C);
            if (id >= 0) {
                MADE = _jtActionSetInit(act, 0x8C05CD58, 0x8C05CE64, 0x8C05CB9C, 0x8C05CD24, 0xD8, id, item, 0);
                x = MADE;
                if (x) {
                    *(int *)(x + 0xD0) = FUN_8c0e6f9c(kind);
                    *(int *)(x + 0xD4) = FUN_8c0e710c(kind);
                }
            }
            break;
        case 11:
        case 22:
            MADE = FUN_8c08dbc8(act, item);
            x = MADE;
            if (x) {
                *(int *)(x + 0xB8) = FUN_8c0e6f9c(kind);
            }
            break;
        case 48:
            MADE = FUN_8c0f0cd4(act, item);
            break;
        case 46:
            MADE = FUN_8c0e4b78(act, item);
            break;
        case 23:
            MADE = FUN_8c0eeed8(act, item);
            break;
        case 65:
            MADE = FUN_8c0f0544(act, item);
            break;
        case 57:
        case 58:
        case 59:
            MADE = FUN_8c095cc8(act, item);
            break;
        default:
            id = jtStageGetStageObjectID(0x51D, 0x61C);
            if (id >= 0) {
                MADE = _jtActionSetInit(act, 0x8C059360, 0x8C059570, 0x8C0591AC, 0x8C059314, 0xEC, id, item, 0);
                x = MADE;
                if (x) {
                    *(int *)(x + 0xD0) = FUN_8c0e6f9c(kind);
                }
            }
            break;
        }
    }
}
