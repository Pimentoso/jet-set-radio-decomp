/* manual: sets up a stage manager of kind k: clears its ten slots and the shared counters, creates whichever of its
   helper objects are missing (most under object 26, three under itself) and runs the kind's own set-up */
char *_jtActionGet(int);
char *_jtActionSet(char *, int, int, int, int, int, int, int);

#define MAKE(parent, handler, size, id) \
    if (_jtActionGet(id) == 0) { \
        _jtActionSet(parent, handler, 0, 0, 0, size, id, 0); \
    }

void FUN_8c030454(char *o, int k)
{
    char *a;
    int i;
    void (*f)(char *, int, int, int);

    *(int *)(o + 0x6C) = 0;
    *(int *)(o + 0x70) = k;
    for (i = 0; i < 10; i += 2) {
        ((int *)(o + 0x6C0))[i] = 0;
        ((int *)(o + 0x6C0))[i + 1] = 0;
    }
    *(int *)0x8C2C4DF4 = 0;
    *(int *)0x8C2C4DF0 = 0;
    *(int *)0x8C2C4DEC = 0;
    *(int *)0x8C2C4DE8 = 0;
    *(int *)0x8C2C4DE4 = 0;
    *(int *)0x8C2C4DE0 = 0;
    *(int *)0x8C2C4DDC = 0;
    *(int *)0x8C2C4DD0 = 0;
    *(int *)0x8C2C4DCC = 0;
    *(int *)0x8C2C4DC8 = 0;
    a = _jtActionGet(26);
    if (a != 0) {
        MAKE(a, 0x8C05C104, 0x84, 0x89F);
        MAKE(a, 0x8C05C108, 0x84, 0x8A0);
        MAKE(a, 0x8C05C10C, 0x84, 0x8A1);
        MAKE(a, 0x8C05C0F0, 0x84, 0x8A3);
        MAKE(a, 0x8C05C0F4, 0x26C, 0x8A4);
        MAKE(a, 0x8C05C100, 0x26C, 0x8A7);
        MAKE(a, 0x8C05C114, 0x6C, 0x8A5);
        MAKE(a, 0x8C05C0F8, 0x6C, 0x8A8);
        MAKE(a, 0x8C05C118, 0x6C, 0x8A6);
    }
    MAKE(o, 0x8C05C110, 0x84, 0x8A2);
    MAKE(o, 0x8C05C0FC, 0x26C, 0x8A9);
    MAKE(o, 0x8C05C11C, 0x6C, 0x8AA);
    f = ((void (**)(char *, int, int, int))0x8C176DCC)[k];
    if (f != 0) {
        f(o, 0x8C2C4DDC, 0x8C2C4DE0, 0x8C2C4DE4);      /* the original still holds three of the counters' addresses */
    }
}
