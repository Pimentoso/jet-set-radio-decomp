/* manual: the three-entry pause menu on obj+0x6C: moves the choice in obj+0x70 with the stick or two buttons, opens the
   sub window of the entry (obj+0x88) and closes it again, fading the screen out on leaving */
#define I(o) (*(int *)(obj + (o)))
#define STATE I(0x6C)
#define PICK I(0x70)
#define CHILD I(0x88)
#define SCREEN I(0x8C)
#define TIME (*(float *)(obj + 0x84))
#define BUTTONS (*(int *)0x8C2E65D0)
#define OLD_ANGLE (*(int *)0x8C2C4AF0)
#define OLD_PUSH (*(float *)0x8C2C4AF4)
#define FADE(speed)                     \
    SCREEN = FUN_8c020ecc(obj);         \
    FUN_8c020f84(SCREEN, 0xFF000000, (speed))
#define CLOSED()    \
    CHILD = 0;      \
    TIME = 0.0f;    \
    STATE = 5

int FUN_8c020ecc(char *);
void FUN_8c020f84(int, unsigned int, float);
int FUN_8c020fb0(int);
void FUN_8c0b409c(int);
void _jtSndActSeSet(int, int, int, int, int, int);
float FUN_8c272f90(int);
float FUN_8c27cc70(int);
float njDistanceP2P(float);
int FUN_8c029088(char *, int);
int FUN_8c08f66c(char *, int);
int FUN_8c090984(char *, int);
char *_jtActionGet(int);
void FUN_8c02ec70(void);
void FUN_8c0b408c(int);
void FUN_8c021298(int);
void FUN_8c2766d4(char *);

void FUN_8c028484(unsigned int *self)
{
    char *obj;
    int angle;
    float push;
    int v;

    obj = (char *)self;
    angle = *(int *)0x8C2E658C;
    push = *(float *)0x8C2E6590;
    switch (STATE) {
    case 0:
        FADE(-0.048f);
        STATE = 1;
        OLD_ANGLE = 0;
        OLD_PUSH = 0.0f;
        TIME = 0.0f;
        break;
    case 1:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 4;
            FUN_8c0b409c(SCREEN);
        }
        TIME = 0.0f;
        break;
    case 2:
        if (BUTTONS & 4) {
            switch (PICK) {
            case 0:
                STATE = 3;
                break;
            case 1:
                STATE = 7;
                break;
            case 2:
                STATE = 8;
                break;
            }
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
        } else if ((BUTTONS & 2) || (BUTTONS & 8)) {
            FADE(0.048f);
            STATE = 9;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        } else if ((!(FUN_8c272f90(OLD_ANGLE) > -0.5f && OLD_PUSH > 0.0f) && FUN_8c272f90(angle) > 0.5f
                    && 0.5f > njDistanceP2P(FUN_8c27cc70(angle)) && push > 0.0f)
                   || (BUTTONS & 0x10)) {
            if (--PICK < 0) {
                PICK = 2;
            }
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        } else if ((!(0.5f > FUN_8c272f90(OLD_ANGLE) && OLD_PUSH > 0.0f) && -0.5f > FUN_8c272f90(angle)
                    && 0.5f > njDistanceP2P(FUN_8c27cc70(angle)) && push > 0.0f)
                   || (BUTTONS & 0x20)) {
            if (++PICK == 3) {
                PICK = 0;
            }
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        }
        break;
    case 3:
        if (!CHILD) {
            CHILD = FUN_8c029088(obj, 0);
        } else if (!_jtActionGet(0x21F)) {
            CLOSED();
        } else if (BUTTONS & 8) {
            v = *(int *)(_jtActionGet(0x21F) + 0x6C);
            if (v == 1 || v == 3 || v == 9) {
                CHILD = 0;
                FADE(0.048f);
                STATE = 10;
                _jtSndActSeSet(1, 0, 0, 0, 3, -1);
            }
        }
        break;
    case 7:
        if (!CHILD) {
            CHILD = FUN_8c08f66c(obj, 1);
        } else if (!_jtActionGet(0x220)) {
            CLOSED();
        } else if (BUTTONS & 8) {
            FADE(0.048f);
            STATE = 10;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        }
        break;
    case 8:
        if (!CHILD) {
            CHILD = FUN_8c090984(obj, 2);
        } else if (!_jtActionGet(0x221)) {
            CLOSED();
            FUN_8c02ec70();
        } else if (BUTTONS & 8) {
            FADE(0.048f);
            STATE = 10;
            FUN_8c02ec70();
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        }
        break;
    case 9:
        if (!FUN_8c020fb0(SCREEN)) {
            STATE = 11;
        }
        break;
    case 10:
        if (!FUN_8c020fb0(SCREEN)) {
            if (CHILD) {
                FUN_8c0b408c(CHILD);
                CHILD = 0;
            }
            STATE = 11;
        }
        break;
    case 11:
        FUN_8c021298(1);
        break;
    }
    TIME += 1.2f;
    OLD_ANGLE = angle;
    OLD_PUSH = push;
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
}
