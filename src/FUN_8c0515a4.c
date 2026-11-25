/* manual: the story / message screen task on obj+0x6C: loads the mission record, steps the text pages with their voice,
   waits for the skip button, asks the final yes/no question and leaves */
#define I(o) (*(int *)(obj + (o)))
#define F(o) (*(float *)(obj + (o)))
#define STATE I(0x6C)
#define CHAPTER I(0x70)
#define PAGE I(0x74)
#define SCROLL F(0x78)
#define ANSWER I(0x7C)
#define BUTTONS (*(int *)0x8C2E65D0)
#define STICK (*(float *)0x8C2E6590)
#define OLD_STICK (*(float *)0x8C2C6F34)

typedef struct {
    int v[19];
} Record;

void FUN_8c0210ac(void);
void FUN_8c051bf0(char *);
void FUN_8c051c7c(char *, int);
int _jtActionGet(int);
int FUN_8c0ef6f4(int, int);
void FUN_8c02ed40(int);
int FUN_8c02ed98(void);
void FUN_8c02edc4(void);
void FUN_8c026c78(float);
void FUN_8c026d60(int, float);
void FUN_8c09d6c8(void);
void FUN_8c09d72c(int);
void FUN_8c09d750(int);
void FUN_8c021010(unsigned int, float);
void FUN_8c02e528(void);
int FUN_8c09d7ac(int);
int FUN_8c09d820(void);
void FUN_8c0e6f54(void);
int FUN_8c09d78c(void);
void FUN_8c0def20(int, int, float);
int FUN_8c021078(void);
int FUN_8c0ea160(int, Record *);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c02d738(int);
int FUN_8c02f26c(int);
void FUN_8c01469c(int);
void FUN_8c0959a4(int);
void FUN_8c026cec(float);
void FUN_8c020fe8(void);
void FUN_8c0b408c(char *);

void FUN_8c0515a4(char *obj)
{
    Record shown;
    Record left;
    int r;
    int flags;
    int dirs;

    switch (STATE) {
    case 0:
        FUN_8c0210ac();
        STATE = 7;
        break;
    case 7:
        FUN_8c051bf0(obj);
        FUN_8c051c7c(obj, CHAPTER);
        STATE = 9;
        break;
    case 8:
        if (!_jtActionGet(7)) {
            STATE = 9;
        }
        break;
    case 9:
        if (FUN_8c0ef6f4(CHAPTER, PAGE) >= 0) {
            STATE = 10;
        } else {
            STATE = 13;
        }
        break;
    case 10:
        FUN_8c02ed40(FUN_8c0ef6f4(CHAPTER, PAGE));
        STATE = 11;
        break;
    case 11:
        if (FUN_8c02ed98()) {
            STATE = 12;
        }
        break;
    case 12:
        FUN_8c02edc4();
        STATE = 13;
        break;
    case 13:
        if (!((int *)I(0x8C))[1]) {
            for (;;) {
            }
        }
        FUN_8c026c78(0.04f);
        FUN_8c026d60(2, -0.2f);
        FUN_8c09d6c8();
        FUN_8c09d72c(((int *)I(0x8C))[1]);
        FUN_8c09d750(PAGE);
        FUN_8c021010(0xFF000000, -0.048f);
        SCROLL = 0.0f;
        FUN_8c02e528();
        STATE = 14;
        break;
    case 14:
        if (((int *)(((int *)I(0x8C))[1] + 4))[PAGE]) {
            if (!I(0x80)) {
                if (FUN_8c09d7ac(25)) {
                    r = FUN_8c0ef6f4(CHAPTER, PAGE + 1);
                    if (r >= 0) {
                        FUN_8c02ed40(r);
                        I(0x80) = 1;
                    } else {
                        PAGE++;
                        FUN_8c09d750(PAGE);
                        SCROLL = 0.0f;
                        I(0x80) = 0;
                    }
                }
            } else if (FUN_8c02ed98()) {
                PAGE++;
                FUN_8c09d750(PAGE);
                SCROLL = 0.0f;
                I(0x80) = 0;
                FUN_8c02edc4();
            }
        } else {
            if (25 >= FUN_8c09d820() && !I(0x84)) {
                FUN_8c0e6f54();
                I(0x84) = 1;
            }
            if (FUN_8c09d78c() == 3) {
                STATE = 15;
            }
        }
        FUN_8c0def20(*(int *)I(0x8C), PAGE, SCROLL);
        SCROLL += 1.2f;
        if ((BUTTONS & 8) && FUN_8c021078() != 1) {
            FUN_8c0ea160(CHAPTER, &shown);
            if (shown.v[18] & 1) {
                *(int *)0x8C2C6F30 = 1;
                FUN_8c021010(0xFF000000, 0.048f);
                _jtSndActSeSet(1, 0, 0, 0, 3, -1);
                FUN_8c02d738(-1);
                STATE = 15;
            }
        }
        break;
    case 15:
        SCROLL += 1.2f;
        if (!FUN_8c021078()) {
            I(0x84) = 0;
            STATE = 17;
        }
        break;
    case 16:
        dirs = FUN_8c02f26c(0);
        flags = BUTTONS;
        if (flags & 4) {
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            if (ANSWER) {
                FUN_8c01469c(12);
            } else {
                FUN_8c01469c(5);
            }
            STATE = 17;
        } else if ((flags & 0x80) || (flags & 0x40)) {
            ANSWER = ANSWER == 0;
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        } else if (STICK > OLD_STICK + 0.5f) {
            if ((dirs & 8) || (dirs & 4)) {
                ANSWER = ANSWER == 0;
                _jtSndActSeSet(1, 0, 0, 0, 0, -1);
            }
        }
        OLD_STICK = STICK;
        break;
    case 17:
        FUN_8c0959a4(I(0x88));
        FUN_8c026cec(0.04f);
        if (FUN_8c0ea160(CHAPTER, &left)) {
            if (left.v[17] == -1) {
                FUN_8c020fe8();
            }
        }
        FUN_8c02e528();
        FUN_8c0b408c(obj);
        break;
    }
}
