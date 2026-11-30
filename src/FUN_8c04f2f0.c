/* manual: a task with its state in obj+0x6C: a test menu picks an entry 0..111 (obj+0x74) of a 68-byte table record, then
   the states place two texture matrices, run the entry's message script (obj+0x8C), start and stop its two sound sets and
   wait; two states can be skipped with a button once the record allows it */
#define I(o) (*(int *)(obj + (o)))
#define F(o) (*(float *)(obj + (o)))
#define STATE I(0x6C)
#define PICK I(0x74)
#define SCRIPT (*(int **)(obj + 0x8C))
#define SCRIPTS (*(int ***)0x8C183C48)
#define SCREEN (*(char **)0x8C2C6F28)
#define BUTTONS (*(int *)0x8C2E65D0)
#define PAD (*(int *)0x8C2E65F4)

typedef struct {
    float x;
    float y;
    float z;
    float w;
} Vec;

typedef struct {
    int id;
    int flags;
    int rest[15];
} Info;

extern int bEventFlag;

char *_jtActionGet(int);
int FUN_8c04fb30(void);
void FUN_8c0b408c(char *);
void FUN_8c04f9a4(char *, int);
void FUN_8c04f9f4(char *, int);
void FUN_8c0cc8b0(void);
void FUN_8c026cec(float);
void FUN_8c026e2c(Vec *, int);
void FUN_8c026e90(Vec *, int);
char *FUN_8c020f28(char *);
void FUN_8c020f84(char *, unsigned int, float);
int FUN_8c020fb0(char *);
int *FUN_8c0cbb30(int *);
void FUN_8c04fa74(char *, int *);
int FUN_8c0cc8f8(void);
int FUN_8c0cc934(void);
int FUN_8c0e6e08(int, Info *);
void FUN_8c0e6e4c(int);
void FUN_8c0e6e58(int);
void FUN_8c0ce228(void);
void FUN_8c0d037c(void);
int FUN_8c021078(void);

void FUN_8c04f2f0(char *obj)
{
    Info first;
    Vec v;
    Info last;
    Info skip;
    char *other;
    int *p;

    if (!(I(0x98) & 2) && FUN_8c04fb30()) {
        FUN_8c0b408c(obj);
    }
    switch (STATE) {
    case 0:
        STATE = 3;
        break;
    case 3:
        if (PAD & 2) {
            FUN_8c0b408c(obj);
        } else if (PAD & 4) {
            STATE = 8;
        } else if (PAD & 0x80) {
            PICK++;
            if (PICK > 111) {
                PICK = 0;
            }
        } else if (PAD & 0x40) {
            PICK--;
            if (PICK < 0) {
                PICK = 111;
            }
        } else if (PAD & 0x10) {
            PICK += 5;
            if (PICK > 111) {
                PICK = 111;
            }
        } else if (PAD & 0x20) {
            PICK -= 5;
            if (PICK < 0) {
                PICK = 0;
            }
        }
        break;
    case 8:
        if (!_jtActionGet(7)) {
            FUN_8c04f9a4(obj, PICK);
            STATE = 9;
        }
        break;
    case 9:
        if (!_jtActionGet(7)) {
            STATE = 10;
        }
        break;
    case 10:
        FUN_8c0cc8b0();
        FUN_8c026cec(0.04f);
        FUN_8c026e2c(&v, 0);
        v.y = 70.0f;
        FUN_8c026e90(&v, 0);
        FUN_8c026e2c(&v, 1);
        v.y = 90.0f;
        FUN_8c026e90(&v, 1);
        SCRIPT = SCRIPTS[0];
        STATE = 11;
        *(int *)0x8C2EB98C = 1;
        break;
    case 4:
        SCREEN = FUN_8c020f28(obj);
        FUN_8c020f84(SCREEN, 0xFF000000, -0.048f);
        STATE = 11;
        break;
    case 5:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 11;
        }
        break;
    case 11:
        SCRIPT = FUN_8c0cbb30(SCRIPT);
        p = SCRIPT;
        switch (*p) {
        case 1:
            FUN_8c04fa74(obj, p);
            break;
        case 100:
            F(0x80) = 0.0f;
            STATE = 12;
            SCRIPT = SCRIPTS[1];
            break;
        default:
            for (;;) {
            }
        }
        break;
    case 12:
        if (FUN_8c0cc8f8()) {
            if (I(0x88)) {
                I(0x84) = 0x8CF00000;
                STATE = 13;
            } else {
                STATE = 15;
            }
        }
        break;
    case 13:
        if (!_jtActionGet(7)) {
            FUN_8c04f9f4(obj, PICK);
            STATE = 14;
        }
        break;
    case 14:
        if (!_jtActionGet(7)) {
            STATE = 15;
        }
        break;
    case 15:
        if (FUN_8c0e6e08(PICK, &last)) {
            if (I(0x98) & 1) {
                break;
            }
            if (bEventFlag && !(last.flags & 1)) {
                break;
            }
            other = _jtActionGet(0x217);
            if (other && *(unsigned char *)(other + 124) && !(last.flags & 1) && !(last.flags & 2)) {
                break;
            }
        }
    case 16:
        if (FUN_8c0cc934() && !*(int *)0x8C2EB690) {
            F(0x7C) = 0.0f;
            FUN_8c0e6e4c(PICK);
            *(int *)0x8C2EB688 = 1;
            STATE = 18;
        }
        break;
    case 17:
        F(0x78) += 1.2f;
        if (!(F(0x90) > F(0x78))) {
            I(0x8C) += 20;
            STATE = I(0x70);
        }
        break;
    case 18:
        SCRIPT = FUN_8c0cbb30(SCRIPT);
        p = SCRIPT;
        switch (*p) {
        case 1:
        case 2:
            FUN_8c04fa74(obj, p);
            break;
        case 100:
            STATE = 19;
            SCRIPT = SCRIPTS[2];
            break;
        default:
            for (;;) {
            }
        }
        break;
    case 19:
        SCRIPT = FUN_8c0cbb30(SCRIPT);
        p = SCRIPT;
        switch (*p) {
        case 1:
            FUN_8c04fa74(obj, p);
            break;
        case 100:
            STATE = 20;
            if (I(0x94) & 1) {
                FUN_8c0ce228();
            }
            if (I(0x94) & 2) {
                FUN_8c0d037c();
            }
            FUN_8c0e6e4c(-1);
            FUN_8c0e6e58(PICK);
            *(int *)0x8C2EB684 = 1;
            break;
        default:
            for (;;) {
            }
        }
        break;
    case 6:
        FUN_8c020f84(SCREEN, 0xFF000000, 0.048f);
        STATE = 7;
        break;
    case 7:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 20;
        }
        break;
    case 20:
        if (FUN_8c0e6e08(PICK, &skip) && !(skip.flags & 1)) {
            FUN_8c026cec(0.04f);
        }
        FUN_8c0b408c(obj);
        break;
    }
    if (STATE == 17 || STATE == 18) {
        (*(unsigned int *)(obj + 0x9C))++;
        if (*(unsigned int *)(obj + 0x9C) > 1 && (BUTTONS & 4) && FUN_8c0e6e08(PICK, &first) && FUN_8c021078() != 1 &&
            (first.flags & 32)) {
            STATE = 19;
            SCRIPT = SCRIPTS[2];
        }
    }
    F(0x7C) += 1.2f;
}
