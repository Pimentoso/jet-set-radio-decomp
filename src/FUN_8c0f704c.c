/* manual: a two-entry menu task: keeps two texture matrices of the object 0x22C set, fades the screen in, moves the
   choice in obj+0x70 with left and right (sliding by obj+0x78 / 0x7C), runs it on confirm or leaves on cancel */
#define I(o) (*(int *)(obj + (o)))
#define F(o) (*(float *)(obj + (o)))
#define STATE I(0x6C)
#define PICK I(0x70)
#define BUTTONS (*(int *)0x8C2E65D0)
#define REPEAT (*(int *)0x8C2E65CC)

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
void FUN_8c020fb8(char *);
void FUN_8c021010(unsigned int, float);
int FUN_8c021078(void);
void FUN_8c0f04f0(void);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c0ef8b8(void);
int FUN_8c021408(int);
void FUN_8c0b408c(char *);
void FUN_8c021298(int);

void FUN_8c0f704c(char *obj)
{
    Vec a;
    Vec b;
    char *panel;
    char *fade;
    char *act;

    panel = _jtActionGet(0x22C);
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
        fade = _jtActionGet(0x217);
        if (!panel) {
            panel = FUN_8c026b94(obj);
        }
        thunk_FUN_8c026c78(panel, 0.5f);
        if (!fade) {
            FUN_8c020fb8(obj);
        }
        FUN_8c021010(0xFF000000, -0.048f);
        STATE = 1;
        I(0x74) = PICK;
        F(0x78) = 0.0f;
        F(0x7C) = 0.0f;
        break;
    case 1:
        if (!FUN_8c021078()) {
            STATE = 2;
        }
        break;
    case 2:
        if (BUTTONS & 4) {
            fade = _jtActionGet(0x217);
            if (!I(0x84)) {
                FUN_8c0f04f0();
                I(0x84) = 1;
            }
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            if (!fade) {
                FUN_8c020fb8(obj);
            }
            FUN_8c021010(0xFF000000, 0.048f);
            STATE = 4;
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
        } else if (BUTTONS & 2) {
            if (!_jtActionGet(0x217)) {
                FUN_8c020fb8(obj);
            }
            FUN_8c021010(0xFF000000, 0.048f);
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 4;
            I(0x74) = PICK;
            PICK = 3;
            FUN_8c0ef8b8();
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        } else if (FUN_8c021408(0x40) || (REPEAT & 0x40)) {
            I(0x74) = PICK;
            if (--PICK == -1) {
                PICK = 1;
            }
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 3;
            _jtSndActSeSet(2, 0, 0, 1, 0, -1);
        } else if (FUN_8c021408(0x80) || (REPEAT & 0x80)) {
            I(0x74) = PICK;
            if (++PICK == 2) {
                PICK = 0;
            }
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            STATE = 3;
            _jtSndActSeSet(2, 0, 0, 1, 0, -1);
        }
        break;
    case 3:
        if (BUTTONS & 4) {
            fade = _jtActionGet(0x217);
            if (!I(0x84)) {
                FUN_8c0f04f0();
                I(0x84) = 1;
            }
            if (panel) {
                thunk_FUN_8c026cec(panel, 0.5f);
            }
            if (!fade) {
                FUN_8c020fb8(obj);
            }
            FUN_8c021010(0xFF000000, 0.048f);
            STATE = 4;
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            I(0x74) = PICK;
        } else {
            if (15.0f > F(0x7C) && 15.0f > F(0x78)) {
                F(0x7C) += 1.2f;
            }
            if (60.0f > F(0x78)) {
                F(0x78) += 1.2f;
            } else {
                STATE = 2;
                I(0x74) = PICK;
                F(0x78) = 0.0f;
                F(0x7C) = 0.0f;
            }
            if (!(30.0f > F(0x78)) && panel) {
                thunk_FUN_8c026c78(panel, 0.5f);
            }
        }
        break;
    case 4:
        if (!FUN_8c021078()) {
            STATE = 5;
        }
        break;
    case 5:
        if (panel) {
            FUN_8c0b408c(panel);
        }
        if (PICK == 3) {
            FUN_8c021298(1);
        } else {
            act = _jtActionGet(6);
            _jtActionGet(0x222);
            *(int *)(act + 0x78) = ((int *)0x8C21C3F8)[PICK];
            FUN_8c021298(12);
        }
        break;
    }
}
