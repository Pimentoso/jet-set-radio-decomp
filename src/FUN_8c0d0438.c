/* manual: a thrown object's task: rises (state 2) then arcs (state 3) along its motion, clamping and reversing the frame at its ends, builds its position from the two local offsets in the object's rotation, plays its sound with the total of the table at 8C2E4AD4, and draws its shadow */
int FUN_8c0d0c0c(char *);
int FUN_8c0d0dcc(char *, float);
float FUN_8c013708(float);
int FUN_8c0d0934(char *, int, int, float);
int njPushMatrix(int);
int njUnitMatrix(int);
int FUN_8c27bdb0(char *, int);
int njCalcVector(int, float *, float *);
int njPopMatrix(int);
int FUN_8c0c2c6c(int);
int FUN_8c0dfa9c(float *);
int FUN_8c0badd0(float, float, float);

typedef struct {
    int x;
    int y;
    int z;
} Words;

#define F(off) (*(float *)(o + (off)))
#define MOTION (*(int **)(o + 120))

void FUN_8c0d0438(char *o)
{
    float s[12];          /* the rotated vector, the offset, the second offset, the position */
    float f;
    float t;
    float lim;
    int i;
    int n;
    int sum;
    int *tab;

    FUN_8c0d0c0c(o);
    switch (*(int *)(o + 108)) {
    case 0:
        *(int *)(o + 108) = 1;
        break;
    case 2:
        if (FUN_8c0d0dcc(o, F(124)) != 0) {
            f = F(124);
        } else {
            f = FUN_8c013708(F(124));
        }
        FUN_8c0d0934(o + 0x80, *(int *)(o + 116), *(int *)(o + 120), f);
        t = F(124) + 1.2f;
        F(124) = t;
        lim = (float)(unsigned int)MOTION[1];
        lim += -1.0f;
        if (!(lim > F(124))) {
            F(124) = 0.0f;
            *(int *)(o + 108) = 1;
        }
        break;
    case 3:
        if (FUN_8c0d0dcc(o, F(124)) == 0) {
            f = FUN_8c013708(F(124));
        } else {
            f = F(124);
        }
        FUN_8c0d0934(o + 0x80, *(int *)(o + 116), *(int *)(o + 120), f);
        if (*(int *)(o + 0x144) == 0) {
            t = F(124) + 1.2f;
            F(124) = t;
            lim = (float)(unsigned int)MOTION[1];
            lim += -1.0f;
            if (!(lim > F(124))) {
                F(124) = lim;
                *(int *)(o + 0x144) = 1;
            }
        } else {
            F(124) = F(124) - 1.2f;
            if (!(F(124) > 0.0f)) {
                F(124) = 0.0f;
                *(int *)(o + 0x144) = 0;
            }
        }
        break;
    }
    njPushMatrix(0);
    s[3] = F(0x80);
    s[4] = F(0x84);
    s[5] = F(0x88);
    s[6] = F(0x8C);
    s[7] = F(0x90);
    s[8] = F(0x94);
    njUnitMatrix(0);
    FUN_8c27bdb0(o + 0xCC, 0);
    njCalcVector(0, s + 3, s);
    F(0x80) = s[0] + F(0xC0);
    F(0x84) = s[1] + F(0xC4);
    F(0x88) = s[2] + F(0xC8);
    njCalcVector(0, s + 6, s);
    F(0x8C) = s[0];
    F(0x90) = s[1];
    F(0x94) = s[2];
    njPopMatrix(1);
    if (*(int *)0x8C2E4AFC != 0) {
        n = *(int *)0x8C2E4BC8;
        tab = (int *)0x8C2E4AD4;
        sum = 0;
        for (i = 0; (unsigned int)i < (unsigned int)(n - 1); i++) {
            sum += tab[i];
        }
        FUN_8c0c2c6c(sum + *(int *)0x8C2E4BC4);
    }
    ((int *)s)[9] = *(int *)(o + 0x80);
    ((int *)s)[10] = *(int *)(o + 0x84);
    ((int *)s)[11] = *(int *)(o + 0x88);
    FUN_8c0dfa9c(s + 9);
    FUN_8c0badd0(300.0f, 100.0f, 300.0f);
}
