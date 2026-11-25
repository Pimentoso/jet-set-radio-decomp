/* manual: a screen task: counts four held directions with auto repeat in obj+0x88..0x94, keeps the last two pad words,
   fades the screen in and out by the state in obj+0x6C and sets the drawing hook of the page in obj+0x84 */
#define STATE (*(int *)(obj + 0x6C))
#define F(o) (*(float *)(obj + (o)))
#define I(p, o) (*(int *)((p) + (o)))
#define REPEAT(bit, o)                          \
    if (*(int *)0x8C2E65CC & (bit)) {           \
        F(o) += 1.0f;                           \
        if (F(o) > 12.5f) {                     \
            F(o) -= 2.5f;                       \
        }                                       \
    } else {                                    \
        F(o) = 0.0f;                            \
    }
#define SCREEN (*(char **)0x8C2C55A0)

char *_jtActionGet(int);
char *FUN_8c020ecc(char *);
void FUN_8c020f84(char *, unsigned int, float);
int FUN_8c020fb0(char *);
void FUN_8c0b409c(char *);
void FUN_8c021298(int);
void FUN_8c04b418(char *);
void FUN_8c09e534(char *);
void FUN_8c0b408c(char *);
void FUN_8c04b538(char *);
void FUN_8c05e60c(void);
void FUN_8c08eb94(char *);
void FUN_8c065fb4(void);
void FUN_8c2766d4(char *);

void FUN_8c04afac(unsigned int *self)
{
    char *obj;
    char *a;
    char *b;
    char *c;
    char *d;
    char *screen;

    obj = (char *)self;
    a = _jtActionGet(0x224);
    b = _jtActionGet(0x225);
    c = _jtActionGet(0x226);
    d = _jtActionGet(0x229);
    REPEAT(0x40, 0x88);
    REPEAT(0x80, 0x8C);
    REPEAT(0x10, 0x90);
    REPEAT(0x20, 0x94);
    I(obj, 0xA0) = I(obj, 0x98);
    I(obj, 0xA4) = I(obj, 0x9C);
    I(obj, 0x98) = *(int *)0x8C2E6594;
    I(obj, 0x9C) = *(int *)0x8C2E6598;
    switch (STATE) {
    case 0:
        if (a) {
            I(a, 0x32C) = 1;
        }
        screen = FUN_8c020ecc(obj);
        SCREEN = screen;
        FUN_8c020f84(screen, 0xFF000000, -0.048f);
        STATE = 1;
        break;
    case 1:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 2;
            FUN_8c0b409c(SCREEN);
        }
        break;
    case 2:
        if (I(obj, 0x84) == 7) {
            screen = FUN_8c020ecc(obj);
            SCREEN = screen;
            FUN_8c020f84(screen, 0xFF000000, 0.048f);
            STATE = 3;
        }
        break;
    case 3:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 4;
        }
        break;
    case 4:
        FUN_8c021298(12);
        break;
    }
    switch (I(obj, 0x84)) {
    case 0:
        FUN_8c04b418(obj);
        I(obj, 0xA8) = 0x8C04B650;
        break;
    case 1:
        if (!d) {
            FUN_8c09e534(obj);
        }
        I(obj, 0xA8) = 0;
        break;
    case 2:
        if (a) {
            FUN_8c0b408c(a);
        }
        if (b) {
            FUN_8c0b408c(b);
        }
        FUN_8c04b538(obj);
        I(obj, 0xA8) = 0x8C04B750;
        break;
    case 3:
        if (a && b && !I(a, 0x32C)) {
            if (I(b, 0xE4)) {
                I(b, 0xE4) = 0;
                FUN_8c05e60c();
            }
            I(a, 0x32C) = 1;
        }
        I(obj, 0xA8) = 0;
        break;
    case 4:
        if (a && !c) {
            I(a, 0x32C) = 0;
            FUN_8c08eb94(obj);
        }
        I(obj, 0xA8) = 0;
        break;
    case 5:
        if (a && b && !I(b, 0xE4)) {
            if (I(a, 0x32C)) {
                I(a, 0x32C) = 0;
                FUN_8c065fb4();
            }
            I(b, 0xE4) = 1;
        }
        I(obj, 0xA8) = 0;
        break;
    case 6:
        if (b && !c) {
            I(b, 0xE4) = 0;
            FUN_8c08eb94(obj);
        }
        I(obj, 0xA8) = 0;
        break;
    }
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
}
