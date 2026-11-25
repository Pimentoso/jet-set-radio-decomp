/* manual: for a held thing other than type 106 sends it message 0x800; loads the object's texture list and fills its two trails: ten pairs each of the model's points that the table at 8C180414 names (points of 12 bytes at +0x674 of the thing at +24) */
int FUN_8c0b4180(int *, int, int);
int FUN_8c0c8824(int);

typedef struct {
    int x;
    int y;
    int z;
} Point;

void FUN_8c045f04(int *o, int tex)
{
    unsigned int i;
    unsigned int j;
    char *base;
    Point *pts;

    if (o[6] != 0 && ((int *)o[6])[1] != 106) {
        FUN_8c0b4180(o, 0x800, ((int *)o[6])[1]);
    }
    *(int *)((char *)o + 0x574) = FUN_8c0c8824(tex);
    o[28] = 0;
    pts = (Point *)(o[6] + 0x674);
    base = (char *)o;
    for (i = 0; i < 2; i++) {
        for (j = 0; j < 10; j++) {
            *(Point *)(base + 0x74 + i * 240 + j * 24) = pts[((int *)0x8C180414)[i * 2]];
            *(Point *)(base + 0x80 + i * 240 + j * 24) = pts[((int *)0x8C180418)[i * 2]];
        }
    }
}
