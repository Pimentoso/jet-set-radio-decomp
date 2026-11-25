/* manual: releases or updates the held effect, steps the animation state machine at +0x74 (pose, motion and frame counter), draws the model under its matrix, and in states 4-5 plays the motion */
int FUN_8c02d310(int, int);
int FUN_8c09643c(int, int, int);
int FUN_8c0b408c(int);
int FUN_8c0b9804(int, int, int, float);
int FUN_8c0c5808(int);
int FUN_8c0ecb5c(int, int);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c2766d4(int);
int njTranslateEx(int);
int njRotateY(int, int);

#define I(o) (*(int *)(obj + (o)))
#define B(o) (*(unsigned char *)(obj + (o)))
#define LENGTH (*(unsigned short *)(I(0x90) + 2))

#define POSE(table, sel, motions) \
    I(0x6C) = (table) + B(sel) * 12; \
    I(0x70) = ((int *)(motions))[B(sel)]

#define CUES \
    if (I(0x94) == 0x129) { \
        I(0x84) = FUN_8c0ecb5c((int)obj, (int)(obj + 0x78)); \
    } else if (I(0x94) == 0xAA) { \
        if (I(0xAC) != 0) \
            FUN_8c0b408c(I(0xAC)); \
        I(0xAC) = FUN_8c09643c((int)obj, I(0x6C), 0x180001); \
    }

void FUN_8c0eaa08(char *obj)
{
    if (I(0xAC) != 0) {
        if (*(int *)(I(0xAC) + 0xA8) != 0) {
            FUN_8c0b408c(I(0xAC));
            I(0xAC) = 0;
        } else {
            FUN_8c02d310(I(0xAC), I(0x6C));
        }
    }
    switch (B(0x74)) {
    case 5:
        I(0x94)++;
        if (I(0x94) < LENGTH) {
            CUES
            break;
        }
        B(0x74) = 0;
    case 0:
        POSE(0x8C1DDD50, 0x77, 0x8C1DDD98);
        I(0x94) = 0;
        I(0x90) = ((int *)0x8C1D256C)[0];
        B(0x74) = 1;
        break;
    case 1:
        if (B(0x75) != 4) {
            B(0x74) = 2;
            B(0x76) = B(0x75);
        }
        I(0x94)++;
        if (I(0x94) >= LENGTH) {
            I(0x94) = 0;
            B(0x77) = 1 - B(0x77);
            POSE(0x8C1DDD50, 0x77, 0x8C1DDD98);
        }
        break;
    case 2:
        I(0x94)++;
        if (I(0x94) < LENGTH)
            break;
        B(0x74) = 3;
    case 3:
        POSE(0x8C1DDD68, 0x76, 0x8C1DDDA0);
        I(0x94) = 0;
        I(0x90) = ((int *)0x8C1D256C)[1];
        B(0x74) = 4;
        break;
    case 4:
        if (B(0x75) == 4)
            B(0x74) = 5;
        I(0x94)++;
        if (I(0x94) >= LENGTH)
            I(0x94) = 0;
        CUES
        break;
    }
    FUN_8c27a9f8();
    njTranslateEx(I(0x6C));
    njRotateY(0, I(0x70));
    I(0) |= 4;
    FUN_8c2766d4((int)(obj + 0x2C));
    if (B(0x74) == 4 || B(0x74) == 5) {
        FUN_8c0b9804(I(0x88), I(0x90), 0x8C1DDDE0, (float)I(0x94));
        FUN_8c0c5808((*(int **)0x8C1DDDE0)[2]);
    }
    FUN_8c27a8a0();
}
