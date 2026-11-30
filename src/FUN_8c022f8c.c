/* manual: a menu screen task with its state at obj+0x6C: sets two texture matrices of the object 0x22C, fades in, lets
   the stick or four buttons pick one of 24 directions (obj+0x78) and on leaving hands the matching mode and entry to
   object 6 */
#define I(o) (*(int *)(obj + (o)))
#define STATE I(0x6C)
#define NEXT I(0x70)
#define SUB I(0x74)
#define DIR I(0x78)
#define BUSY I(0xE8)
#define BUTTONS (*(int *)0x8C2E65D0)
#define SCREEN (*(char **)0x8C2C49B8)
#define FADE(speed)                         \
    fade = FUN_8c020ecc(obj);               \
    SCREEN = fade;                          \
    FUN_8c020f84(fade, 0xFF000000, (speed))
#define TURN(lo, a, b, hi, lo2, hi2)                    \
    dir = FUN_8c0237dc(obj, (lo), (a), (b), (hi));      \
    if (DIR == dir) {                                   \
        dir = FUN_8c0237dc(obj, (lo2), (a), (b), (hi2)); \
    }                                                   \
    if (DIR != dir) {                                   \
        DIR = dir;                                      \
        _jtSndActSeSet(1, 0, 0, 0, 0, -1);              \
    }

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec;

char *_jtActionGet(int);
void FUN_8c026e2c(Vec *, int);
void FUN_8c026e90(Vec *, int);
char *FUN_8c026b94(char *);
void thunk_FUN_8c026c78(char *, float);
void thunk_FUN_8c026cec(char *, float);
char *FUN_8c020ecc(char *);
void FUN_8c020f84(char *, unsigned int, float);
int FUN_8c020fb0(char *);
void FUN_8c0b409c(char *);
int FUN_8c0dd24c(int);
void FUN_8c0237d0(char *);
int FUN_8c021318(int);
int FUN_8c0237dc(char *, float, float, float, float);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c021298(int);
void FUN_8c0ef864(int);

void FUN_8c022f8c(char *obj)
{
    char *menu;
    char *panel;
    Vec b;
    Vec a;
    char *fade;
    char *act;
    int dir;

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
        if (!panel) {
            panel = FUN_8c026b94(obj);
        }
        thunk_FUN_8c026c78(panel, 0.5f);
        FADE(-0.048f);
        I(0xE4) = 0;
        BUSY = FUN_8c0dd24c(I(0xE4));
        if (I(0xE0)) {
            _jtSndActSeSet(1, 0, 0, 0, 14, -1);
        }
        STATE = 1;
        break;
    case 1:
        if (BUSY) {
            FUN_8c0237d0(obj);
        }
        if (!FUN_8c020fb0(SCREEN)) {
            FUN_8c0b409c(SCREEN);
            STATE = 2;
        }
        break;
    case 2:
        if (BUSY) {
            FUN_8c0237d0(obj);
        } else if (I(0xE0)) {
            STATE = 4;
        } else {
            STATE = 3;
        }
        break;
    case 3:
        if (BUTTONS & 4) {
            FADE(0.048f);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 5;
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
        } else if (BUTTONS & 2) {
            *(int *)(menu + 0x78) = 1;
            FADE(0.048f);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 5;
            NEXT = -1;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        } else if (FUN_8c021318(0x40) || (BUTTONS & 0x40)) {
            TURN(135.0f, 180.0f, -180.0f, -135.0f, 112.5f, -112.5f);
        } else if (FUN_8c021318(0x80) || (BUTTONS & 0x80)) {
            TURN(-45.0f, 0.0f, 0.0f, 45.0f, -67.5f, 67.5f);
        } else if (FUN_8c021318(0x10) || (BUTTONS & 0x10)) {
            TURN(45.0f, 90.0f, 90.0f, 135.0f, 22.5f, 157.5f);
        } else if (FUN_8c021318(0x20) || (BUTTONS & 0x20)) {
            TURN(-135.0f, -90.0f, -90.0f, -45.0f, -157.5f, -22.5f);
        }
        break;
    case 4:
        *(int *)(menu + 0x78) = 3;
        NEXT = -1;
        FADE(0.048f);
        if (panel) {
            thunk_FUN_8c026cec(panel, 0.5f);
        }
        STATE = 5;
        break;
    case 5:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 6;
        }
        break;
    case 6:
        if (NEXT == -1) {
            FUN_8c021298(1);
        } else if (DIR == 23) {
            *(int *)(menu + 0x7C) = 1;
            FUN_8c021298(3);
        } else {
            act = _jtActionGet(6);
            *(int *)(menu + 0x84) = 0;
            switch (DIR) {
            case 0:
                NEXT = 0;
                SUB = 0;
                break;
            case 1:
                NEXT = 0;
                SUB = 1;
                break;
            case 2:
                NEXT = 0;
                SUB = 2;
                *(int *)(act + 0x94) = 10;
                break;
            case 3:
                NEXT = 0;
                SUB = 3;
                break;
            case 4:
                NEXT = 1;
                SUB = 0;
                break;
            case 5:
                NEXT = 1;
                SUB = 1;
                break;
            case 6:
                NEXT = 1;
                SUB = 2;
                *(int *)(act + 0x94) = 12;
                break;
            case 7:
                NEXT = 1;
                SUB = 3;
                break;
            case 8:
                NEXT = 2;
                SUB = 0;
                break;
            case 9:
                NEXT = 2;
                SUB = 1;
                break;
            case 10:
                NEXT = 2;
                SUB = 2;
                *(int *)(act + 0x94) = 11;
                break;
            case 11:
                NEXT = 2;
                SUB = 3;
                break;
            case 12:
                NEXT = 2;
                SUB = 4;
                break;
            case 13:
                NEXT = 3;
                SUB = 0;
                break;
            case 14:
                NEXT = 0;
                SUB = 7;
                break;
            case 15:
                NEXT = 0;
                SUB = 8;
                break;
            case 16:
                NEXT = 0;
                *(int *)(menu + 0x84) = 1;
                *(int *)(act + 0x94) = 0;
                SUB = 9;
                break;
            case 17:
                NEXT = 1;
                SUB = 7;
                break;
            case 18:
                NEXT = 1;
                SUB = 8;
                break;
            case 19:
                NEXT = 1;
                *(int *)(menu + 0x84) = 1;
                *(int *)(act + 0x94) = 1;
                SUB = 9;
                break;
            case 20:
                NEXT = 2;
                SUB = 7;
                break;
            case 21:
                NEXT = 2;
                SUB = 8;
                break;
            case 22:
                NEXT = 2;
                *(int *)(menu + 0x84) = 1;
                *(int *)(act + 0x94) = 2;
                SUB = 9;
                break;
            }
            *(int *)(act + 0x7C) = NEXT;
            *(int *)(act + 0x80) = SUB;
            FUN_8c0ef864(SUB);
            FUN_8c021298(4);
        }
        break;
    }
}
