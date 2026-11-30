/* manual: per-frame handler of the second pause screen (sibling of FUN_8c0354e8): sets the light, five states at +0x6c;
   state 1 records two counters, state 2 reads the pad (leave, page change, volume step, item toggle), and every call
   saves the stick pointer and the two stick values for the next frame */
int FUN_8c0361d0(void);
void njCnkSetEasyLight(float, float, float);
void njCnkSetEasyLightIntensity(float, float);
void njCnkSetEasyLightColor(float, float, float);
int FUN_8c03e310(char *);
int FUN_8c03e358(char *);
int *FUN_8c042340(void);
char *_jtActionGet(int);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c0b408c(char *);
void jtSndLibSetPause(int);
int FUN_8c04c778(char *);
void FUN_8c02eb74(void);
void FUN_8c04c7b8(int, float);
void FUN_8c01469c(int);
void FUN_8c0b0910(int);
float FUN_8c27cc70(int);
float FUN_8c272f90(int);
float njDistanceP2P(float);
int FUN_8c0422e0(void);
void FUN_8c0b2c44(int);
int FUN_8c04c828(int);

#define I(o) (*(int *)(p + (o)))
#define EDGE (*(int *)0x8C2E65D0)
#define HELD (*(int *)0x8C2E65CC)
#define PREV_X (*(int *)0x8C2C4FFC)
#define PREV_Y (*(float *)0x8C2C5000)
#define VOL (*(float *)0x8C110338)
#define SOUND (*(int *)0x8C2C4FF4)

void FUN_8c033ba4(char *p)
{
    int x;
    float y;
    char *act;
    char *a;
    int n;
    int *q;

    x = *(int *)0x8C2E658C;
    y = *(float *)0x8C2E6590;
    njCnkSetEasyLight(1.0f, 1.0f, 1.0f);
    njCnkSetEasyLightIntensity(10.0f, 5.0f);
    njCnkSetEasyLightColor(1.0f, 1.0f, 1.0f);
    I(0x84) += 0x71C;
    I(0x88) += 1;
    switch (I(0x6C)) {
    case 0:
        I(0x88) = 0;
        I(0x6C) = 1;
        break;
    case 1:
        if (I(0x88) >= 30) {
            a = _jtActionGet(98);
            if (a != 0) {
                n = FUN_8c03e310(a);
                I(0x7C) = n - FUN_8c03e358(a);
            }
            q = FUN_8c042340();
            a = _jtActionGet(106);
            if (a != 0 && q != 0) {
                I(0xA4) = *q - *(int *)(a + 0x8A4);
            }
            I(0x6C) = 2;
        }
        break;
    case 2:
        act = _jtActionGet(25);
        if (EDGE & 8) {
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
            *(int *)0x8C2EB68C = 1;
            FUN_8c0b408c(p);
            jtSndLibSetPause(0);
            *(int *)(act + 0x6C) = 3;
        } else if (EDGE & 4) {
            switch (I(0x78)) {
            case 0:
                _jtSndActSeSet(1, 0, 0, 0, 3, -1);
                a = _jtActionGet(102);
                if (a != 0) {
                    *(unsigned char *)(a + 0x6D) |= 1;
                    *(unsigned char *)(a + 0x74) |= 1;
                }
                *(int *)0x8C2EB68C = 1;
                FUN_8c0b408c(p);
                *(int *)(_jtActionGet(25) + 0x6C) = 3;
                break;
            case 1:
                _jtSndActSeSet(1, 0, 0, 0, 1, -1);
                SOUND = FUN_8c04c778(p);
                FUN_8c02eb74();
                FUN_8c04c7b8(SOUND, 1.0f);
                FUN_8c01469c(5);
                I(0x6C) = 3;
                FUN_8c0b0910(0);
                break;
            }
        } else {
            if (0.5f > FUN_8c27cc70(PREV_X) && PREV_Y > 0.0f) {
                goto check_down;
            }
            if (-0.5f > FUN_8c27cc70(x) && 0.5f > njDistanceP2P(FUN_8c272f90(x)) && y > 0.0f) {
                goto vertical;
            }
        check_down:
            if (!(EDGE & 0x80)) {
                if (FUN_8c27cc70(PREV_X) > 0.5f && PREV_Y > 0.0f) {
                    goto check_edge;
                }
                if (FUN_8c27cc70(x) > -0.5f && 0.5f > njDistanceP2P(FUN_8c272f90(x)) && y > 0.0f) {
                    goto vertical;
                }
            check_edge:
                if (!(EDGE & 0x40)) {
                    goto horizontal;
                }
            }
        vertical:
            if (I(0x78) == 5) {
                goto volume;
            }
            if (FUN_8c0422e0() != 0) {
                _jtSndActSeSet(1, 0, 0, 0, 0, -1);
                if (I(0x78) == 1) {
                    I(0x78) = 0;
                } else {
                    I(0x78) = 1;
                }
            }
            break;
        horizontal:
            if (!(-0.5f > FUN_8c27cc70(x) && 0.5f > njDistanceP2P(FUN_8c272f90(x))) && !(HELD & 0x40)) {
                if (!(1.0f > FUN_8c27cc70(x) && FUN_8c27cc70(x) > 0.5f && 0.5f > njDistanceP2P(FUN_8c272f90(x))) && !(HELD & 0x80)) {
                    goto toggle;
                }
            }
            if (I(0x78) != 5) {
                goto toggle;
            }
        volume:
            if ((1.0f > FUN_8c27cc70(x) && FUN_8c27cc70(x) > 0.5f && 0.5f > njDistanceP2P(FUN_8c272f90(x))) || (HELD & 0x80)) {
                if (1.0f > VOL) {
                    VOL += 0.01f;
                    goto set_volume;
                }
            }
            if ((-0.5f > FUN_8c27cc70(x) && 0.5f > njDistanceP2P(FUN_8c272f90(x))) || (HELD & 0x40)) {
                if (VOL > 0.0f) {
                    VOL -= 0.01f;
                }
            }
        set_volume:
            FUN_8c0b2c44((int)(VOL * 16.0f));
            break;
        toggle:
            if (!(FUN_8c272f90(PREV_X) > -0.5f && PREV_Y > 0.0f) && FUN_8c272f90(x) > 0.5f
                && 0.5f > njDistanceP2P(FUN_8c27cc70(x)) && y > 0.0f) {
                goto hit;
            }
            if (!(EDGE & 0x10)) {
                if (!(0.5f > FUN_8c272f90(PREV_X) && PREV_Y > 0.0f) && -0.5f > FUN_8c272f90(x)
                    && 0.5f > njDistanceP2P(FUN_8c27cc70(x)) && y > 0.0f) {
                    goto hit;
                }
                if (!(EDGE & 0x20)) {
                    break;
                }
            }
        hit:
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
            if (I(0x78) == 5) {
                I(0x78) = 0;
            } else {
                I(0x78) = 5;
            }
        }
        break;
    case 3:
        if (FUN_8c04c828(SOUND) == 0) {
            I(0x6C) = 4;
        }
        break;
    case 4:
        FUN_8c0361d0();
        *(int *)0x8C2EB68C = 1;
        FUN_8c0b408c(_jtActionGet(25));
        FUN_8c0b408c(_jtActionGet(28));
        break;
    }
    *(float *)0x8C2C4FF8 = *(float *)0x8C2E6590;
    PREV_X = x;
    PREV_Y = y;
}
