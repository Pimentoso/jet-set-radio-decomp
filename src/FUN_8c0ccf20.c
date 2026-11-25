/* manual: one frame of an animated prop: advances its camera-like path motion (+0xB0, frame +0xB8) until its last frame,
   counts down its sound (+0xBC), advances the second motion (+0x110, frame +0x118) and requests kind 2 at its end, then the
   main motion (+0xAC, frame +0xB4) by state +0x6C (start, hold, play once and stop, loop), draws it and places the matrix */
typedef struct {
    int kind;
    char *work;
    int a2;
    int a3;
} Draw;

int njPushMatrix(int);
int FUN_8c0f8f18(int, int, float);
int FUN_8c0f8fb0(int, int, float);
int FUN_8c0f905c(int, int, float);
int FUN_8c0b408c(int);
int FUN_8c02d310(int, int);
int FUN_8c0cd3c4(int, int);
int FUN_8c0ba6d8(int, int, int, float);
void njTranslateEx(int);
int FUN_8c27bdb0(int, int);
int FUN_8c27c48c(int);
void FUN_8c2766d4(int);
int njPopMatrix(int);

#define F(o) (*(float *)(obj + (o)))
#define I(o) (*(int *)(obj + (o)))
#define LAST(o) ((float)*(unsigned short *)(I(o) + 2) + -1.0f)

void FUN_8c0ccf20(char *obj)
{
    Draw d;
    float end;

    njPushMatrix(0);
    if (I(0xB0) != 0) {
        FUN_8c0f8f18(I(0xB0), (int)(obj + 0x78), F(0xB8));
        FUN_8c0f8fb0(I(0xB0), (int)(obj + 0x84), F(0xB8));
        FUN_8c0f905c(I(0xB0), (int)(obj + 0x90), F(0xB8));
        F(0xB8) += 1.2f;
        end = (float)*(unsigned int *)(I(0xB0) + 4) + -1.0f;
        if (F(0xB8) > end) {
            F(0xB8) = end;
            I(0xB0) = 0;
        }
    }
    if (I(0xBC) != 0) {
        if (--I(0xC0) < 0) {
            FUN_8c0b408c(I(0xBC));
            I(0xBC) = 0;
        } else {
            FUN_8c02d310(I(0xBC), (int)(obj + 0x78));
        }
    }
    if (I(0x11C) >= 0) {
        F(0x118) += 1.2f;
        if (F(0x118) > LAST(0x110)) {
            *(char *)(obj + 0x104) = 2;
            FUN_8c0cd3c4((int)obj, *(signed char *)(obj + 0x104));
            F(0x118) = 0.0f;
        }
    }
    switch (I(0x6C)) {
    case 0:
        I(0x6C) = 1;
        break;
    case 1:
        break;
    case 2:
        F(0xB4) += 1.2f;
        if (F(0xB4) > LAST(0xAC)) {
            F(0xB4) = 0.0f;
            I(0x6C) = 1;
        }
        break;
    case 3:
        F(0xB4) += 1.2f;
        end = LAST(0xAC);
        if (F(0xB4) > end) {
            F(0xB4) = end;
            I(0x6C) = 1;
        }
        break;
    case 4:
        F(0xB4) += 1.2f;
        if (F(0xB4) > LAST(0xAC)) {
            F(0xB4) = 0.0f;
        }
        break;
    case 5:
        F(0xB4) += 1.2f;
        if (F(0xB4) > LAST(0xAC)) {
            F(0xB4) = 0.0f;
        }
        break;
    }
    if (I(0x11C) >= 0 && I(0xAC) != 0) {
        d.kind = 11;
        d.work = obj + 0xC4;
        d.a2 = -1;
        d.a3 = 0;
        FUN_8c0ba6d8(I(0xA0), I(0xAC), (int)&d, F(0xB4));
    }
    njTranslateEx((int)(obj + 0x78));
    FUN_8c27bdb0((int)(obj + 0x84), 0);
    FUN_8c27c48c((int)(obj + 0x90));
    I(0) |= 4;
    FUN_8c2766d4((int)(obj + 0x2C));
    njPopMatrix(1);
}
