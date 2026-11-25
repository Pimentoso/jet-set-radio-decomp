/* manual: a menu screen task on obj+0x6C: keeps two texture matrices of the object 0x22C set, fades in, shows the help
   line of the entry in obj+0x70, runs the confirm and yes/no states and on leaving hands the chosen mode to object 6 */
#define I(o) (*(int *)(obj + (o)))
#define STATE I(0x6C)
#define PICK I(0x70)
#define BUTTONS (*(int *)0x8C2E65D0)
#define SCREEN (*(char **)0x8C2C55F4)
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

typedef struct {
    int v[13];
} Lines;

typedef struct {
    int v[10];
} Modes;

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
void FUN_8c0212c4(int, int);
int FUN_8c021318(int);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c021298(int);
void FUN_8c0f04f0(void);
void FUN_8c2766d4(char *);

void FUN_8c04bbf0(unsigned int *self)
{
    char *obj;
    Vec b;
    Vec a;
    Lines lines;
    Modes first;
    Modes second;
    char *panel;
    char *fade;
    char *act;
    char *menu;

    obj = (char *)self;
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
        STATE = 1;
        FADE(-0.048f);
        I(0x74) = PICK;
        *(float *)(obj + 0x78) = 0.0f;
        break;
    case 1:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 2;
            FUN_8c0b409c(SCREEN);
            lines = *(Lines *)0x8C180F88;
            FUN_8c0212c4(3, lines.v[PICK]);
        }
        break;
    case 2:
        if (BUTTONS & 4) {
            if (I(0x88)) {
                FADE(0.048f);
                if (panel) {
                    thunk_FUN_8c026cec(panel, 0.5f);
                }
                STATE = 5;
                I(0x80) = 0;
            } else {
                STATE = 3;
                I(0x80) = 0;
            }
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
        } else if (!I(0x88) && (BUTTONS & 2)) {
            FADE(0.048f);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 5;
            I(0x7C) = 1;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        }
        break;
    case 3:
        if (BUTTONS & 4) {
            FADE(0.048f);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 5;
            if (!I(0x80)) {
                _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            } else {
                I(0x7C) = 1;
                _jtSndActSeSet(1, 0, 0, 0, 3, -1);
            }
        } else if (BUTTONS & 2) {
            STATE = 2;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        } else if (FUN_8c021318(0x40) || (BUTTONS & 0x40)) {
            I(0x80) = 0;
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        } else if (FUN_8c021318(0x80) || (BUTTONS & 0x80)) {
            I(0x80) = 1;
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        }
        break;
    case 5:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 6;
        }
        break;
    case 6:
        if (I(0x7C)) {
            FUN_8c021298(1);
        } else if (I(0x88)) {
            FUN_8c0f04f0();
            FUN_8c021298(12);
        } else {
            act = _jtActionGet(6);
            menu = _jtActionGet(0x222);
            first = *(Modes *)0x8C180FBC;
            second = *(Modes *)0x8C180FE4;
            *(int *)(act + 0x7C) = first.v[PICK - 3];
            *(int *)(act + 0x80) = second.v[PICK - 3];
            if (PICK == 6) {
                *(int *)(act + 0x78) = 6;
                *(int *)(act + 0x94) = 0;
                FUN_8c021298(12);
            } else {
                *(int *)(menu + 0x84) = 2;
                FUN_8c021298(4);
            }
        }
        break;
    }
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
}
