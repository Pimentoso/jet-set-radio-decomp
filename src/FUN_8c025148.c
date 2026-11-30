/* manual: a menu screen task with its state in obj+0x6C: a list of fifteen entries (obj+0x70, some hidden) with a gauge
   in obj+0x78, the confirm and cancel buttons, a line of voice or text per count in obj+0x90, and on leaving the next
   mode or the next of the repeats counted in obj+0x88 against obj+0x84 */
#define I(o) (*(int *)(obj + (o)))
#define F(o) (*(float *)(obj + (o)))
#define STATE I(0x6C)
#define PICK I(0x70)
#define OLD I(0x74)
#define MODE I(0x84)
#define ROUND I(0x88)
#define COUNT I(0x90)
#define STARTED I(0x94)
#define HELD (*(int *)0x8C2E65CC)
#define BUTTONS (*(int *)0x8C2E65D0)
#define ENTRY ((int *)0x8C2C49E8)
#define SHOWN ((signed char *)0x8C2C49D8)
#define DONE ((int **)0x8C10707C)
#define GAUGE ((float *)0x8C107004)
#define COUNTS ((int *)0x8C10F3AC)
#define FORCED (ROUND == 1 && MODE == 1)

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec;

typedef struct {
    int v[15];
} Lines;

char *_jtActionGet(int);
void FUN_8c026e2c(Vec *, int);
void FUN_8c026e90(Vec *, int);
void FUN_8c025008(char *);
char *FUN_8c026b94(char *);
void thunk_FUN_8c026c78(char *, float);
void thunk_FUN_8c026cec(char *, float);
void FUN_8c020fb8(char *);
void FUN_8c021010(unsigned int, float);
int FUN_8c021078(void);
void FUN_8c0f04f0(void);
void FUN_8c0ef8b8(void);
int FUN_8c021408(int);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c0212c4(int, int);
void FUN_8c0b408c(char *);
void FUN_8c021298(int);

void FUN_8c025148(char *obj)
{
    char *act;
    char *panel;
    char *menu;
    Lines lines;
    Vec b;
    Vec a;

    act = _jtActionGet(6);
    panel = _jtActionGet(0x22C);
    lines = *(Lines *)0x8C10F370;
    if (panel) {
        FUN_8c026e2c(&b, 0);
        FUN_8c026e2c(&a, 1);
        a.y = 86.0f;
        b.y = 86.0f;
        a.z = -0.99f;
        b.z = -0.99f;
        FUN_8c026e90(&b, 0);
        FUN_8c026e90(&a, 1);
    }
    switch (STATE) {
    case 0:
        act = _jtActionGet(0x217);
        FUN_8c025008(obj);
        if (!panel) {
            panel = FUN_8c026b94(obj);
        }
        thunk_FUN_8c026c78(panel, 0.5f);
        if (!act) {
            FUN_8c020fb8(obj);
        }
        FUN_8c021010(0xFF000000, -0.048f);
        STATE = 1;
        OLD = PICK;
        F(0x78) = 0.0f;
        F(0x7C) = 0.0f;
        I(0x80) = 0;
        break;
    case 1:
        if (!FUN_8c021078()) {
            STATE = 2;
        }
        break;
    case 2:
        if ((FORCED && *(int *)(act + 0x94) == ENTRY[PICK]) || (!FORCED && (BUTTONS & 4))) {
            if (!STARTED) {
                FUN_8c0f04f0();
                STARTED = 1;
            }
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            if (*DONE[ENTRY[PICK]]) {
                COUNT = 0;
                STATE = 4;
                I(0x80) = 1;
                GAUGE[ENTRY[PICK]] = 0.0f;
            } else {
                if (!_jtActionGet(0x217)) {
                    FUN_8c020fb8(obj);
                }
                FUN_8c021010(0xFF000000, 0.048f);
                STATE = 5;
            }
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
        } else if (!FORCED && (BUTTONS & 2)) {
            act = _jtActionGet(0x217);
            menu = _jtActionGet(0x222);
            *(int *)(menu + 0x78) = 2;
            if (!act) {
                FUN_8c020fb8(obj);
            }
            FUN_8c021010(0xFF000000, 0.048f);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 5;
            OLD = PICK;
            PICK = 16;
            FUN_8c0ef8b8();
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        } else if (!FORCED && (FUN_8c021408(0x40) || (HELD & 0x40))) {
            OLD = PICK;
            do {
                if (--PICK == -1) {
                    PICK = 14;
                }
            } while (SHOWN[ENTRY[PICK]] < 0);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 3;
            _jtSndActSeSet(2, 0, 0, 1, 0, -1);
        } else if ((FORCED && *(int *)(act + 0x94) != ENTRY[PICK]) ||
                   (!FORCED && (FUN_8c021408(0x80) || (HELD & 0x80)))) {
            OLD = PICK;
            do {
                if (++PICK == 15) {
                    PICK = 0;
                }
            } while (SHOWN[ENTRY[PICK]] < 0);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 3;
            _jtSndActSeSet(2, 0, 0, 1, 0, -1);
        }
        break;
    case 3:
        if (!FORCED && (BUTTONS & 4)) {
            if (!STARTED) {
                FUN_8c0f04f0();
                STARTED = 1;
            }
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            if (*DONE[ENTRY[PICK]]) {
                COUNT = 0;
                STATE = 4;
                I(0x80) = 1;
                GAUGE[ENTRY[PICK]] = 0.0f;
            } else {
                if (!_jtActionGet(0x217)) {
                    FUN_8c020fb8(obj);
                }
                FUN_8c021010(0xFF000000, 0.048f);
                STATE = 5;
            }
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            OLD = PICK;
        } else {
            if (15.0f > F(0x7C) && 15.0f > F(0x78)) {
                if (HELD & 0x10000) {
                    F(0x7C) += 1.2f * 3.0f;
                } else {
                    F(0x7C) += 1.2f;
                }
                if (F(0x7C) > 15.0f) {
                    F(0x7C) = 15.0f;
                }
            }
            if (60.0f > F(0x78)) {
                if (HELD & 0x10000) {
                    F(0x78) += 1.2f * 3.0f;
                } else {
                    F(0x78) += 1.2f;
                }
                if (F(0x78) > 60.0f) {
                    F(0x78) = 60.0f;
                }
            } else {
                STATE = 2;
                OLD = PICK;
                F(0x78) = 0.0f;
                F(0x7C) = 0.0f;
            }
            if (!(30.0f > F(0x78)) && panel) {
                thunk_FUN_8c026c78(panel, 0.5f);
            }
        }
        break;
    case 4:
        if (I(0x80) == 4 || (BUTTONS & 4)) {
            if (!_jtActionGet(0x217)) {
                FUN_8c020fb8(obj);
            }
            FUN_8c021010(0xFF000000, 0.048f);
            STATE = 5;
        }
        if (COUNT == COUNTS[ENTRY[PICK]]) {
            FUN_8c0212c4(2, lines.v[ENTRY[PICK]]);
        }
        COUNT++;
        break;
    case 5:
        if (!FUN_8c021078()) {
            STATE = 6;
        }
        break;
    case 6:
        if (panel) {
            FUN_8c0b408c(panel);
        }
        if (PICK == 16) {
            if (MODE == 2) {
                FUN_8c021298(5);
            } else if (ROUND) {
                ROUND--;
                STATE = 0;
            } else {
                FUN_8c021298(2);
            }
        } else {
            _jtActionGet(0x222);
            if (!ROUND) {
                *(int *)(act + 0x78) = ENTRY[PICK];
            } else {
                *(int *)(act + 0x94) = ENTRY[PICK];
            }
            if (MODE != 2 && (unsigned int)MODE > (unsigned int)ROUND) {
                ROUND++;
                STATE = 0;
            } else {
                FUN_8c021298(12);
            }
        }
        break;
    }
}
