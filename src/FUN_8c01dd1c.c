/* manual: per-frame camera update: runs the mode handler picked by the target's state, then either advances along the
   timed key list (+0x274) or copies a camera block, rebuilds the draw camera at +0x190 and counts the frame */
typedef struct { int x, y, z; } Vec3i;
typedef struct { int w[16]; } Cam;

void FUN_8c020518(char *);
void FUN_8c01f128(char *, char *, int);
void FUN_8c01f37c(char *, char *);
void FUN_8c01ec5c(char *, char *);
void FUN_8c01e500(char *, char *);
void FUN_8c0c9384(char *, char *, Vec3i *, char *, Vec3i *, char *, char *);
void FUN_8c0b3e84(char *, int, int, int, int);
void FUN_8c0dfa9c(char *);

#define I(o) (*(int *)(p + (o)))
#define U(o) (*(unsigned *)(p + (o)))
#define F(o) (*(float *)(p + (o)))
#define V(o) (*(Vec3i *)(p + (o)))
#define KEY (*(int **)(p + 0x274))

void FUN_8c01dd1c(char *p)
{
    char *obj;
    Vec3i rot;
    Vec3i pos;

    obj = *(char **)(p + 24);
    if (obj != 0 && *(int *)(obj + 0x9C) != 0) {
        FUN_8c020518(p);
        *(int *)(obj + 0x9C) = 0;
    }
    I(0x10C) = 0;
    if (I(0x70) == 0) {
        FUN_8c01f128(p, obj, 0);
    } else if (*(int *)(obj + 0x854) != 0) {
        FUN_8c01f37c(p, obj);
    } else {
        switch (*(int *)(obj + 0x80)) {
        case 2:
            FUN_8c01ec5c(p, obj);
            break;
        case 8:
            FUN_8c01f128(p, obj, 1);
            break;
        case 9:
            FUN_8c01f128(p, obj, 2);
            break;
        case 1:
            I(0x70) = 7;
        default:
            FUN_8c01e500(p, obj);
            break;
        }
    }
    if (I(0x274) != 0) {
        if ((float)U(0x78) == 1.0f) {
            *(int *)0x8C2EB98C = 1;
        }
        if (U(0x78) >= *(unsigned *)KEY) {
            F(0x278) = 0.0f;
            I(0x274) += 16;
        }
        pos.x = KEY[1];
        pos.y = KEY[2];
        pos.z = KEY[3];
        rot.x = *(int *)(obj + 0x16C);
        rot.y = *(int *)(obj + 0x168);
        rot.z = *(int *)(obj + 0x170);
        FUN_8c0c9384(p + 0x190, p + 0x150, &pos, obj + 0xB8, &rot, obj + 0x844, p + 0x278);
    } else if (I(0x10C) != 0) {
        *(Cam *)(p + 0x190) = *(Cam *)(p + 0x110);
    } else {
        *(Cam *)(p + 0x190) = *(Cam *)(p + 0x150);
    }
    V(0x1D0) = *(Vec3i *)0x8C10BA44;
    F(0x1DC) = *(float *)0x8C10BA50;
    F(0x1E0) = *(float *)0x8C2C49A8;
    I(0x1E4) = *(int *)0x8C10BA54;
    I(0x1E8) = *(int *)0x8C10BA58;
    F(0x1EC) = *(float *)0x8C10BA5C;
    F(0x1F0) = *(float *)0x8C10BA60;
    V(0x1F4) = *(Vec3i *)0x8C10BA64;
    F(0x200) = *(float *)0x8C10BA70;
    F(0x204) = *(float *)0x8C10BA74;
    V(0x208) = *(Vec3i *)0x8C10BA78;
    V(0x214) = *(Vec3i *)(obj + 0xB8);
    I(0x220) = *(int *)(obj + 0x16C);
    I(0x224) = *(int *)(obj + 0x168);
    I(0x228) = *(int *)(obj + 0x170);
    V(0x22C) = *(Vec3i *)(obj + 0x844);
    if (I(0x6C) != 0) {
        FUN_8c0b3e84(p, 0x8C01E314, 0x8C01E15C, 0x8C01E1F8, 0x54);
        FUN_8c0dfa9c(p + 0x190);
    }
    I(0x78) += 1;
}
