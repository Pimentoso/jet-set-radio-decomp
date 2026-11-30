/* manual: per-frame update of the two ribbon trails: shifts each trail's two edges by the owner's velocity, sets their
   heads from two model points, grows or shrinks the length, and with two or more segments builds the strip's points,
   texture coordinates and fading colours, then draws it */
typedef struct { int x, y, z; } Point;
typedef struct { float x, y, z; } Vec;

void FUN_8c0b408c(char *);
int FUN_8c013d48(int, int);
void FUN_8c2766d4(char *);

#define LEN (*(unsigned *)(p + 0x70))
#define V ((float *)(obj + 0x810))
#define TAB ((short *)0x8C180424)

void FUN_8c046024(char *p)
{
    char *obj;
    unsigned int i;
    unsigned int j;
    int m;
    int a;
    Vec *e;
    Point *pts;
    char *out;

    obj = *(char **)(p + 24);
    if (*(int *)(obj + 0x70) == 11 || *(int *)(obj + 0x70) == 10) {
        FUN_8c0b408c(p);
        return;
    }
    for (i = 0; i < 2; i++) {
        for (j = 9; j != 0; j--) {
            e = (Vec *)(p + 0x74 + i * 240 + j * 24);
            e[0].x = e[-2].x + V[0];
            e[0].y = e[-2].y + V[1];
            e[0].z = e[-2].z + V[2];
            e[1].x = e[-1].x + V[0];
            e[1].y = e[-1].y + V[1];
            e[1].z = e[-1].z + V[2];
        }
    }
    pts = (Point *)(obj + 0x674);
    for (i = 0; i < 2; i++) {
        *(Point *)(p + 0x74 + i * 240) = pts[((int *)0x8C180414)[i * 2]];
        *(Point *)(p + 0x80 + i * 240) = pts[((int *)0x8C180418)[i * 2]];
    }
    if ((*(int *)(obj + 0x5BC) & 0x40) && *(int *)(obj + 0x108) != 0) {
        if (LEN < 3) {
            LEN = LEN + 1;
        }
    } else {
        if (LEN != 0) {
            LEN = LEN - 1;
        }
    }
    if (LEN >= 2) {
        *(int *)(p + 0x6C) = 1;
        m = LEN * 2 - 1;
        for (i = 0; i < 2; i++) {
            out = p + 0x254 + i * 240;
            for (j = 0; j < LEN; j++) {
                *(Point *)(out + j * 12) = *(Point *)(p + 0x74 + i * 240 + j * 24);
                *(Point *)(out + (m - j) * 12) = *(Point *)(p + 0x80 + i * 240 + j * 24);
            }
        }
        for (i = 0; i < 2; i++) {
            for (j = 0; j < LEN; j++) {
                a = TAB[0];
                a += FUN_8c013d48((TAB[2] - a) * j, LEN - 1);
                *(short *)(p + 0x4D4 + i * 80 + j * 4) = a;
                a = TAB[1];
                a += FUN_8c013d48((TAB[3] - a) * j, LEN - 1);
                *(short *)(p + 0x4D6 + i * 80 + j * 4) = a;
                a = TAB[4];
                a += FUN_8c013d48((TAB[6] - a) * j, LEN - 1);
                *(short *)(p + 0x4D4 + i * 80 + (m - j) * 4) = a;
                a = TAB[5];
                a += FUN_8c013d48((TAB[7] - a) * j, LEN - 1);
                *(short *)(p + 0x4D6 + i * 80 + (m - j) * 4) = a;
            }
        }
        for (i = 0; i < 2; i++) {
            for (j = 0; j < LEN; j++) {
                *(int *)(p + 0x434 + i * 80 + j * 4) = (FUN_8c013d48(j * 0xFF, LEN - 1) << 24) | 0x00FFFFFF;
                *(int *)(p + 0x434 + i * 80 + (m - j) * 4) = (FUN_8c013d48(j * 0xFF, LEN - 1) << 24) | 0x00FFFFFF;
            }
        }
        *(int *)p |= 4;
        FUN_8c2766d4(p + 44);
    } else {
        *(int *)(p + 0x6C) = 0;
    }
}
