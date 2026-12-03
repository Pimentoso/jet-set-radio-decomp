/* manual: with interrupts masked, takes the busy flags off the four voice slots (32 bytes a slot at *8C2AF29C, bit 0 of +24 marks a used one, +28 its enable), waits for the sound hardware, sets bits 8-9 of its register at A0702C00 to a, and enables again the ones it stopped */
extern int _builtin_get_imask(void);
extern void _builtin_set_imask(int);
int FUN_8c27d90c(int *);

#define SLOT(i) (*(char **)0x8C2AF29C + (i) * 32)

void FUN_8c27d918(int a)
{
    int done;
    int saved;
    int i;
    int was[4];

    done = 0;
    saved = _builtin_get_imask();
    _builtin_set_imask(15);
    for (i = 0; i < 4; i++) {
        if (*(int *)(SLOT(i) + 24) & 1) {
            *(int *)(SLOT(i) + 28) = 0;
            was[i] = 1;
        } else {
            was[i] = 0;
        }
    }
    while (done != 1) {
        FUN_8c27d90c(&done);
    }
    *(volatile int *)0xA0702C00 = (*(volatile int *)0xA0702C00 & ~0x300) | a;
    for (i = 0; i < 4; i++) {
        if (was[i] == 1) {
            *(int *)(SLOT(i) + 28) = 1;
        }
    }
    _builtin_set_imask(saved);
}
