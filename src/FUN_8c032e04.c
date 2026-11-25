/* manual: the six-state window task on obj+0x6C: counts the intro in obj+0x78 with its voice, fades the two textures in
   by the byte alpha in obj+0x70, moves the choice in obj+0x74 with the stick or two buttons and runs it on confirm */
#define STATE (*(int *)(obj + 0x6C))
#define ALPHA (*(unsigned char *)(obj + 0x70))
#define PICK (*(int *)(obj + 0x74))
#define COUNT (*(int *)(obj + 0x78))
#define BUTTONS (*(int *)0x8C2E65D0)
#define OLD_ANGLE (*(int *)0x8C2C4FD8)
#define OLD_PUSH (*(float *)0x8C2C4FDC)

char *_jtActionGet(int);
void thunk_FUN_8c026c78(int, float);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c0b12a8(int, int);
void FUN_8c0b1310(int, int, unsigned int);
void FUN_8c014618(void);
void FUN_8c01469c(int);
void FUN_8c021010(unsigned int, float);
void FUN_8c0cac1c(void);
void FUN_8c0210ac(void);
float FUN_8c27cc70(int);
float FUN_8c272f90(int);
float njDistanceP2P(float);
int FUN_8c0422e0(void);
int FUN_8c020fb0(char *);
void FUN_8c0361d0(void);
void FUN_8c0b408c(char *);
void FUN_8c2766d4(char *);

void FUN_8c032e04(unsigned int *self)
{
    char *obj;
    int kind;
    int angle;
    float push;
    char *fade;

    obj = (char *)self;
    kind = *(int *)(_jtActionGet(6) + 0x80);
    angle = *(int *)0x8C2E658C;
    push = *(float *)0x8C2E6590;
    switch (STATE) {
    case 0:
        STATE = 1;
        break;
    case 1:
        if (++COUNT > 75) {
            thunk_FUN_8c026c78(*(int *)(obj + 0x7C), 0.5f);
            COUNT = 0;
            STATE = 2;
        } else if (COUNT == 25 || COUNT == 24) {
            if (*(int *)(obj + 0x80) == 0) {
                _jtSndActSeSet(9, 0, 0, 6, 10, -1);
            } else if (kind == 8) {
                _jtSndActSeSet(9, 0, 0, 6, 11, -1);
            } else {
                _jtSndActSeSet(9, 0, 0, 6, 10, -1);
            }
        }
        break;
    case 2:
        ALPHA += 5;
        if (ALPHA >= 123) {
            ALPHA = 0x80;
            FUN_8c0b12a8(*(int *)0x8C9801FC, -1);
            FUN_8c0b12a8(*(int *)0x8C980200, -1);
            FUN_8c0b1310(*(int *)0x8C9801FC, 0, (ALPHA << 24) | 0x00FFFFFF);
            STATE = 3;
            COUNT = 0;
        }
        FUN_8c0b1310(*(int *)0x8C9801FC, 0, (ALPHA << 24) | 0x00FFFFFF);
        break;
    case 3:
        if (BUTTONS & 4) {
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            FUN_8c014618();
            if (PICK == 0) {
                FUN_8c01469c(5);
                FUN_8c021010(0xFF000000, 0.048f);
            } else if (PICK == 2) {
                FUN_8c01469c(0);
                FUN_8c021010(0xFF000000, 0.048f);
            } else {
                FUN_8c0cac1c();
                FUN_8c01469c(8);
                FUN_8c0210ac();
            }
            STATE = 4;
        } else if ((!(0.5f > FUN_8c27cc70(OLD_ANGLE) && OLD_PUSH > 0.0f) && -0.5f > FUN_8c27cc70(angle)
                    && 0.5f > njDistanceP2P(FUN_8c272f90(angle)) && push > 0.0f)
                   || (BUTTONS & 0x80)
                   || (!(FUN_8c27cc70(OLD_ANGLE) > 0.5f && OLD_PUSH > 0.0f) && FUN_8c27cc70(angle) > -0.5f
                       && 0.5f > njDistanceP2P(FUN_8c272f90(angle)) && push > 0.0f)
                   || (BUTTONS & 0x40)) {
            if (*(int *)(obj + 0x84)) {
                if (!FUN_8c0422e0()) {
                    if (PICK == 2) {
                        PICK = 1;
                    } else {
                        PICK = 2;
                    }
                } else {
                    PICK = PICK == 0;
                }
                _jtSndActSeSet(1, 0, 0, 0, 0, -1);
            }
        }
        break;
    case 4:
        fade = _jtActionGet(0x217);
        *(char **)0x8C2C4FD0 = fade;
        if (fade && !FUN_8c020fb0(fade)) {
            STATE = 5;
        }
        break;
    case 5:
        FUN_8c0361d0();
        FUN_8c0b408c(_jtActionGet(0x1C));
        break;
    }
    *(float *)0x8C2C4FD4 = *(float *)0x8C2E6590;
    OLD_ANGLE = angle;
    OLD_PUSH = push;
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
}
