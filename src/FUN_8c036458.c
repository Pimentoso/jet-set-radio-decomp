/* manual: a result screen task with its state in obj+0x6C: fades a panel in, counts the bonus rows of the stage record
   (obj+0xA8) one after another, drains the counters obj+0x84, 0x88 and 0x8C into the total obj+0xB8 with ticking sounds,
   then fades out and picks the next scene */
#define I(o) (*(int *)(obj + (o)))
#define STATE I(0x6C)
#define TIME I(0x84)
#define SPARE I(0x88)
#define TRICK I(0x8C)
#define WAIT I(0x94)
#define COUNTED I(0x9C)
#define FLAG I(0xA0)
#define STAGE I(0xA8)
#define SHOWN I(0xB8)
#define TOTAL I(0xBC)
#define W(p, o) (*(int *)((p) + (o)))
#define BUTTONS (*(int *)0x8C2E65D0)
#define SCREEN (*(char **)0x8C2C5030)
#define ROWS ((signed char (*)[9])0x8C17A6A0)
#define BEATS ((int *)0x8C17A800)
#define BEATS2 ((int *)0x8C17A83C)
#define NEXT ((int *)0x8C17A7C4)

char *_jtActionGet(int);
int FUN_8c0422d4(void);
void FUN_8c01469c(int);
void thunk_FUN_8c026c78(char *, float);
void FUN_8c0503dc(char *, int);
int FUN_8c042644(void);
void FUN_8c0383a8(char *, char *);
void FUN_8c038654(char *, char *);
int FUN_8c013ca8(int, int);
void FUN_8c0326c4(char *, int);
void FUN_8c04e340(char *, int);
void FUN_8c038348(char *, char *);
void FUN_8c038410(char *, char *);
void _jtSndActSeSet(int, int, int, int, int, int);
int FUN_8c013de0(int, int);
char *FUN_8c020f28(char *);
void FUN_8c020f84(char *, unsigned int, float);
int FUN_8c020fb0(char *);
int FUN_8c0387cc(void);
void FUN_8c04f02c(int);
int FUN_8c0422f8(void);
int FUN_8c04fb6c(void);
int FUN_8c0146d4(void);
void FUN_8c0b408c(char *);

void FUN_8c036458(char *obj)
{
    char *score;
    char *part;
    int n;

    score = _jtActionGet(106);
    switch (STATE) {
    case 0:
        if (FUN_8c0422d4() == 3) {
            STATE = 15;
            FUN_8c01469c(14);
        } else {
            thunk_FUN_8c026c78(*(char **)(obj + 0x80), 0.5f);
            STATE = 3;
        }
        break;
    case 3:
        STATE = 4;
        break;
    case 4:
        *(unsigned char *)(obj + 0x74) += 10;
        I(0x70) = *(unsigned char *)(obj + 0x74) << 24;
        if (*(unsigned char *)(obj + 0x74) >= 118) {
            *(unsigned char *)(obj + 0x74) = 0x80;
            I(0x70) = 0x80000000;
            STATE = 23;
        }
        break;
    case 23:
        if (ROWS[STAGE][4]) {
            part = _jtActionGet(33);
            if (!part) {
                FUN_8c0503dc(obj, STAGE == 4 ? 2 : 1);
            } else if (STAGE == 4) {
                SPARE = FUN_8c042644() * 25 - W(part, 0x74);
                TOTAL = SPARE;
                STATE = 13;
                W(part, 0x74) = TOTAL;
                FUN_8c0383a8(obj, score);
                FUN_8c038654(obj, score);
                if (!I(0x78)) {
                    FLAG = 1;
                }
            } else {
                SPARE = FUN_8c013ca8(W(part, 0x74), 25) * 30;
                TOTAL += SPARE;
                STATE = 21;
            }
        } else {
            STATE = 21;
        }
        break;
    case 21:
        if (ROWS[STAGE][2]) {
            if (!_jtActionGet(32)) {
                FUN_8c0326c4(obj, 1);
            } else {
                n = (int)((float)W(score, 0x8A8) / (float)W(score, 0x8AC) * 100.0f);
                TIME = n * 30;
                if (W(score, 0x8A8) == W(score, 0x8AC)) {
                    TIME += 3000;
                }
                TOTAL += TIME;
                STATE = 25;
            }
        } else {
            STATE = 25;
        }
        break;
    case 25:
        if (ROWS[STAGE][3]) {
            if (!_jtActionGet(34)) {
                FUN_8c04e340(obj, 1);
                break;
            }
            TRICK = W(score, 0x3B8) * 100;
            TOTAL += TRICK;
        }
        FUN_8c038348(obj, score);
        FUN_8c038410(obj, score);
        STATE = 12;
        if (STAGE >= 2 && STAGE <= 4 && !I(0x78)) {
            FLAG = 1;
        }
        break;
    case 12:
        if ((BUTTONS & 4) || (WAIT > 160 && COUNTED)) {
            SHOWN = TOTAL;
            part = _jtActionGet(33);
            if (part) {
                W(part, 0x74) = 0;
            }
            if (score) {
                W(score, 0x8A8) = 0;
                W(score, 0x3B8) = 0;
            }
            part = _jtActionGet(32);
            if (part) {
                W(part, 0x74) = 0;
                W(part, 0x7C) = 0;
            }
            WAIT = 0;
            STATE = 31;
            I(0x7C) = 200;
        } else {
            if (score) {
                if (WAIT == (int)((float)BEATS[W(score, 0x7C)] * 0.83333331f)) {
                    _jtSndActSeSet(9, 0, 0, 6, 11, -1);
                }
            }
            COUNTED = 1;
            if (TIME > 0 && ROWS[STAGE][2]) {
                if (TIME < 60) {
                    SHOWN += TIME;
                    TIME = 0;
                } else {
                    SHOWN += 60;
                    TIME -= 60;
                }
                COUNTED = 0;
            }
            if (score) {
                if (W(score, 0x8A8) > 0) {
                    W(score, 0x8A8)--;
                    COUNTED = 0;
                } else {
                    W(score, 0x8A8) = 0;
                }
            }
            if (SPARE > 0 && ROWS[STAGE][4]) {
                if (SPARE < 90) {
                    SHOWN += SPARE;
                    SPARE = 0;
                } else {
                    SPARE -= 90;
                    SHOWN += 90;
                }
            }
            part = _jtActionGet(33);
            if (part) {
                if (W(part, 0x74) > 125) {
                    W(part, 0x74) -= 125;
                    COUNTED = 0;
                } else {
                    W(part, 0x74) = 0;
                }
            }
            n = TRICK;
            if (n > 0 && !FUN_8c013de0(I(0x90), 5) && ROWS[STAGE][3]) {
                if (n < 100) {
                    SHOWN += TRICK;
                    TRICK = 0;
                } else {
                    TRICK -= 100;
                    SHOWN += 100;
                }
                if (W(score, 0x3B8) > 0) {
                    W(score, 0x3B8)--;
                } else {
                    W(score, 0x3B8) = 0;
                }
                COUNTED = 0;
            }
            WAIT++;
        }
        break;
    case 13:
        if ((BUTTONS & 4) || (WAIT > 160 && COUNTED)) {
            WAIT = 0;
            STATE = 31;
            I(0x7C) = 200;
        } else {
            if (score) {
                if (WAIT == BEATS2[W(score, 0x7C)]) {
                    _jtSndActSeSet(9, 0, 0, 6, 11, -1);
                }
            }
            COUNTED = 1;
            WAIT++;
        }
        break;
    case 31:
        if (WAIT > 45) {
            SCREEN = _jtActionGet(0x217);
            if (!SCREEN) {
                SCREEN = FUN_8c020f28(obj);
            }
            FUN_8c020f84(SCREEN, 0xFF000000, 0.048f);
            STATE = 14;
        }
        WAIT++;
        break;
    case 14:
        if (!FUN_8c020fb0(SCREEN)) {
            n = FUN_8c0387cc();
            if (n > 0) {
                FUN_8c04f02c(NEXT[n]);
                STATE = 30;
                switch (n) {
                case 1:
                    FUN_8c01469c(8);
                    break;
                case 2:
                    FUN_8c01469c(7);
                    break;
                case 6:
                    part = _jtActionGet(6);
                    FUN_8c01469c(8);
                    W(part, 0x78) = 3;
                    break;
                case 3:
                    FUN_8c01469c(7);
                    break;
                default:
                    FUN_8c01469c(15);
                    break;
                }
            } else {
                switch (FUN_8c0422f8()) {
                case 1:
                case 2:
                case 8:
                    if (FLAG) {
                        FUN_8c01469c(15);
                    } else {
                        FUN_8c01469c(5);
                    }
                    STATE = 15;
                    break;
                default:
                    FUN_8c01469c(7);
                    STATE = 15;
                    break;
                }
            }
        }
        break;
    case 30:
        if (FUN_8c04fb6c() != 1) {
            STATE = 15;
        }
        break;
    case 15:
        if (FUN_8c0146d4() == 5 || FUN_8c0146d4() == 14) {
            FUN_8c0b408c(_jtActionGet(28));
        } else {
            FUN_8c0b408c(_jtActionGet(25));
        }
        break;
    }
    I(0x90)++;
}
