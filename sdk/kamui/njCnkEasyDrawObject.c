/* manual: sets up the draw globals from an optional motion record and time, picks the per-mode draw hooks, draws the object tree between njGetkmPointer and njSetkmPointer */
int njGetkmPointer(void);
int njSetkmPointer(void);
int FUN_8c238e74(int);
extern void FUN_8c23a36e();
extern void FUN_8c23a3fe();
extern void FUN_8c23a48e();
extern void FUN_8c23a544();
extern void FUN_8c23a5d8();
extern void FUN_8c23a674();
extern void FUN_8c23a67e();
extern void FUN_8c23a68a();
extern void FUN_8c23a6a8();

#define MASK (*(unsigned short *)0x8C330670)
#define FLAGS (*(unsigned short *)0x8C330672)
#define BLEND (*(unsigned short *)0x8C3309B0)

void njCnkEasyDrawObject(int *obj, int *info, float time)
{
    int *work = (int *)0x8C330638;

    if (info != 0) {
        if (!((float)(unsigned int)info[1] > time))
            return;
        MASK = ((unsigned short *)info)[5] & 0xFF3F;
        BLEND = (((unsigned short *)info)[5] & 0xC0) > 0;
        FLAGS = ((unsigned short *)info)[4];
        work[0] = info[0];
        work[4] = info[1];
    } else {
        MASK = 0;
        BLEND = 0;
        FLAGS = 0;
    }
    ((float *)work)[3] = time;
    work[5] = 0;
    work[6] = 0;
    *(int *)0x8C32FC30 = ((int *)0x8C2AAFF8)[MASK];
    if (FLAGS & 1)
        *(void (**)())0x8C32FC34 = FUN_8c23a36e;
    else
        *(void (**)())0x8C32FC34 = FUN_8c23a674;
    if (FLAGS & 2) {
        if (obj[0] & 0x20)
            *(void (**)())0x8C32FC38 = FUN_8c23a544;
        else
            *(void (**)())0x8C32FC38 = FUN_8c23a48e;
    } else if (FLAGS & 0x2000) {
        *(void (**)())0x8C32FC38 = FUN_8c23a5d8;
    } else {
        if (obj[0] & 0x20)
            *(void (**)())0x8C32FC38 = FUN_8c23a68a;
        else
            *(void (**)())0x8C32FC38 = FUN_8c23a67e;
    }
    if (FLAGS & 4)
        *(void (**)())0x8C32FC40 = FUN_8c23a3fe;
    else
        *(void (**)())0x8C32FC40 = FUN_8c23a6a8;
    *(int *)0x8C3309A4 = ((int *)0x8C2AB00C)[BLEND];
    *(int *)0x8C3309A8 = ((int *)0x8C2AB014)[BLEND];
    njGetkmPointer();
    FUN_8c238e74((int)obj);
    njSetkmPointer();
}
