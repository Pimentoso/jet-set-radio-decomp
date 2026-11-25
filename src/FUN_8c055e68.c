/* manual: picks which of the twelve ways (0 to 11) the object turns from the side (1 to 3) it came with: by which side of two planes of the box at pts it is on; stores the heading at +0x210. Any other side hangs */
int FUN_8c27a9f8(void);
int FUN_8c1045a0(int);
int FUN_8c1045f8(int);
int FUN_8c1045cc(int);
int FUN_8c0521a0(float *, float, float, float);
int FUN_8c27a8a0(void);
float FUN_8c104fbc(float *, float *);
int jtArcTan(float, float);

#define PICK(a, b, c) \
    switch (side) { \
    case 1: side = (a); break; \
    case 2: side = (b); break; \
    case 3: side = (c); break; \
    default: for (;;) {} \
    }

int FUN_8c055e68(char *o, float *p, int side)
{
    float s[6];

    FUN_8c27a9f8();
    FUN_8c1045a0(*(int *)(o + 0x16C));
    FUN_8c1045f8(*(int *)(o + 0x170));
    FUN_8c1045cc(*(int *)(o + 0x168));
    FUN_8c0521a0(s + 3, 0.0f, 0.0f, -10.0f);
    FUN_8c27a8a0();
    s[0] = p[8] - p[17];
    s[1] = p[9] - p[18];
    s[2] = p[10] - p[19];
    if (!(0.0f > FUN_8c104fbc(s, p + 3))) {
        if (!(FUN_8c104fbc(s + 3, p + 3) > 0.0f)) {
            PICK(0, 1, 2);
            *(int *)(o + 0x210) = jtArcTan(p[14] - p[17], p[16] - p[19]);
        } else {
            PICK(6, 7, 8);
            *(int *)(o + 0x210) = jtArcTan(p[17] - p[14], p[19] - p[16]);
        }
    } else {
        if (!(0.0f > FUN_8c104fbc(s + 3, p + 3))) {
            PICK(3, 4, 5);
            *(int *)(o + 0x210) = jtArcTan(p[14] - p[17], p[16] - p[19]);
        } else {
            PICK(9, 10, 11);
            *(int *)(o + 0x210) = jtArcTan(p[17] - p[14], p[19] - p[16]);
        }
    }
    return side;
}
