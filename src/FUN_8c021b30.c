/* manual: a menu screen task with its state in obj+0x6C: opens a sub window (obj+0x7C) on the entry given by the field
   0x74 of the object 0x222, moves the cursor in obj+0x70 over up to seven entries (some skipped by the save flags),
   plays the panel animation of the object 0x22C and fades out into the chosen mode */
#define I(o) (*(int *)(obj + (o)))
#define STATE I(0x6C)
#define PICK I(0x70)
#define CHOICE I(0x74)
#define SHOWN I(0x78)
#define WINDOW I(0x7C)
#define HELD (*(int *)0x8C2E65CC)
#define BUTTONS (*(int *)0x8C2E65D0)
#define SCREEN (*(char **)0x8C2C49B0)
#define SAVE ((unsigned char *)0x8C110334)
#define FULL (SAVE[0x33E] == 1 && SAVE[0x32F] == 1 && SAVE[0x356] != 1 && *(int *)(SAVE + 8) == 0)
#define FADE(speed)                         \
    fade = FUN_8c020ecc(obj);               \
    SCREEN = fade;                          \
    FUN_8c020f84(fade, 0xFF000000, (speed))

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec;

char *_jtActionGet(int);
void FUN_8c026e2c(Vec *, int);
void FUN_8c026e90(Vec *, int);
int FUN_8c0b3ca8(char *, int, int, int, int, int);
char *FUN_8c026b94(char *);
void thunk_FUN_8c026c78(char *, float);
void thunk_FUN_8c026cec(char *, float);
char *FUN_8c020ecc(char *);
void FUN_8c020f84(char *, unsigned int, float);
int FUN_8c020fb0(char *);
void FUN_8c0b409c(char *);
void FUN_8c0228c8(int, int);
void FUN_8c022924(int, int);
void FUN_8c02293c(int, int);
int FUN_8c022898(int);
int FUN_8c021408(int);
int FUN_8c0229ac(int);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c021298(int);
void FUN_8c014774(int);
void FUN_8c2766d4(char *);

void FUN_8c021b30(unsigned int *self)
{
    char *obj;
    char *menu;
    char *panel;
    Vec b;
    Vec a;
    Vec out;
    Vec in;
    Vec ready;
    Vec gone;
    char *fade;

    obj = (char *)self;
    menu = _jtActionGet(0x222);
    panel = _jtActionGet(0x22C);
    if (panel) {
        FUN_8c026e2c(&b, 0);
        FUN_8c026e2c(&a, 1);
        a.y = 86.0f;
        b.y = 86.0f;
        a.z = -2.0f;
        b.z = -2.0f;
        FUN_8c026e90(&b, 0);
        FUN_8c026e90(&a, 1);
    }
    switch (STATE) {
    case 0:
        WINDOW = FUN_8c0b3ca8(obj, 0x8C0229C4, 0x8C022AB8, 0x8C0229B4, 0x8C022B3C, 0x7C);
        if (!panel) {
            panel = FUN_8c026b94(obj);
        }
        thunk_FUN_8c026c78(panel, 0.5f);
        FADE(-0.048f);
        STATE = 1;
        switch (*(int *)(menu + 0x74)) {
        case 5:
            PICK = 3;
            break;
        case 7:
            PICK = 4;
            break;
        case 8:
            PICK = 6;
            break;
        case 6:
            PICK = 0;
            break;
        case 9:
            if (SAVE[0x32F] == 2) {
                PICK = 2;
            } else {
                PICK = 1;
            }
            break;
        case 11:
            PICK = 5;
            break;
        case 10:
        default:
            if (FULL) {
                PICK = 1;
            } else {
                PICK = 2;
            }
            break;
        }
        SHOWN = PICK;
        FUN_8c0228c8(WINDOW, PICK);
        break;
    case 1:
        if (!SCREEN) {
            STATE = 2;
        } else if (!FUN_8c020fb0(SCREEN)) {
            switch (PICK) {
            case 2:
                if (*(int *)(menu + 0x78) == 3) {
                    PICK = 3;
                    FUN_8c022924(WINDOW, PICK);
                    if (panel) {
                        thunk_FUN_8c026cec(panel, 0.5f);
                    }
                    STATE = 4;
                } else {
                    STATE = 2;
                }
                break;
            case 3:
                PICK = 2;
                FUN_8c02293c(WINDOW, PICK);
                if (panel) {
                    thunk_FUN_8c026cec(panel, 0.5f);
                }
                STATE = 4;
                break;
            default:
                STATE = 2;
                break;
            }
            FUN_8c0b409c(SCREEN);
            SCREEN = 0;
        }
        break;
    case 2:
        if (BUTTONS & 4) {
            CHOICE = FUN_8c022898(PICK);
            if (CHOICE >= 0) {
                FADE(0.048f);
                if (panel) {
                    thunk_FUN_8c026cec(panel, 0.5f);
                }
                STATE = 6;
                _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            } else {
                _jtSndActSeSet(1, 0, 0, 0, 3, -1);
            }
        } else if (FUN_8c021408(0x40) || (HELD & 0x40)) {
            if (--PICK == -1) {
                PICK = 6;
            }
            if (PICK == 3) {
                PICK--;
            }
            if (FULL) {
                if (PICK == 2) {
                    PICK--;
                }
            } else {
                if (PICK == 1) {
                    PICK--;
                }
            }
            FUN_8c02293c(WINDOW, PICK);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 3;
            _jtSndActSeSet(2, 0, 0, 1, 0, -1);
        } else if (FUN_8c021408(0x80) || (HELD & 0x80)) {
            if (++PICK == 7) {
                PICK = 0;
            }
            if (FULL) {
                if (PICK == 2) {
                    PICK++;
                }
            } else {
                if (PICK == 1) {
                    PICK++;
                }
            }
            if (PICK == 3) {
                PICK++;
            }
            FUN_8c022924(WINDOW, PICK);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 3;
            _jtSndActSeSet(2, 0, 0, 1, 0, -1);
        }
        break;
    case 3:
        if (FUN_8c0229ac(WINDOW) == 1) {
            STATE = 2;
            if (panel) {
                thunk_FUN_8c026c78(panel, 0.5f);
                FUN_8c026e2c(&in, 0);
            }
            SHOWN = PICK;
        }
        break;
    case 4:
        if (FUN_8c0229ac(WINDOW) == 1) {
            STATE = 5;
            if (panel) {
                thunk_FUN_8c026c78(panel, 0.5f);
                FUN_8c026e2c(&ready, 0);
                if (ready.x == 0.0f) {
                    SHOWN = PICK;
                }
            }
        }
        break;
    case 5:
        if (panel) {
            FUN_8c026e2c(&out, 0);
            if (out.x == out.y) {
                CHOICE = FUN_8c022898(PICK);
                FADE(0.048f);
                thunk_FUN_8c026cec(panel, 0.5f);
                STATE = 6;
            }
        }
        break;
    case 6:
        if (!SCREEN) {
            if (panel) {
                FUN_8c026e2c(&gone, 0);
                if (gone.x == 0.0f) {
                    STATE = 7;
                }
            }
        } else if (!FUN_8c020fb0(SCREEN)) {
            STATE = 7;
            SCREEN = 0;
        }
        break;
    case 7:
        if (CHOICE == 6) {
            FUN_8c021298(12);
            FUN_8c014774(0x223);
        } else {
            FUN_8c021298(CHOICE);
            FUN_8c014774(25);
        }
        break;
    }
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
}
