/* manual: sets up the three cameras of an object, then (it hangs if the object has no target) places two points through the
   target's matrix, copies them to their working copies and resets the object's timers and counters. */
typedef struct { int x, y, z; } Vec3i;

extern void njInitCamera(char *);
extern int FUN_8c27a9f8(void);
extern int njTranslateEx(char *);
extern int FUN_8c1045cc(int);
extern int jtCalcPoint(void *, char *);
extern int FUN_8c27a8a0(void);

void FUN_8c020518(char *p)
{
    char *q;

    njInitCamera(p + 0x150);
    njInitCamera(p + 0x110);
    njInitCamera(p + 0x190);
    q = *(char **)(p + 24);
    if (q != 0) {
        *(float *)(p + 0xD0) = 0.0f;
        *(int *)(p + 0xC0) = 0x3555;
        *(int *)(p + 0x70) = 6;
        FUN_8c27a9f8();
        njTranslateEx(q + 0xB8);
        FUN_8c1045cc(*(int *)(q + 0x168));
        jtCalcPoint((void *)0x8C10B9E0, p + 0x7C);
        jtCalcPoint((void *)0x8C10BA2C, p + 0x94);
        FUN_8c27a8a0();
        *(Vec3i *)(p + 0x88) = *(Vec3i *)(p + 0x7C);
        *(Vec3i *)(p + 0xA0) = *(Vec3i *)(p + 0x94);
        *(int *)(p + 0xC4) = 0;
        *(float *)(p + 0xBC) = (float)*(int *)(q + 0x168);
    } else {
        for (;;) {
        }
    }
    *(float *)(p + 0x278) = 0.0f;
    *(int *)(p + 0x78) = 0;
    *(float *)(p + 0xD4) = 0.0f;
}
