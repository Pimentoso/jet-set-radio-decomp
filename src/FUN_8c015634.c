/* manual: once object 7 is gone, picks the handler table of the current character (1 to 6; else by obj+0x80) from the
   tables copied to the frame, installs it with the next state. The pointer kept at obj+0xA4 points into this frame */
char *_jtActionGet(int);
int FUN_8c0422d4(void);
int _jtActionSetInit(char *, int, int, int, int, int, int, int, int);

typedef struct { int w[10]; } T10;
typedef struct { int w[8]; } T8;
typedef struct { int w[6]; } T6;

void FUN_8c015634(char *o)
{
    struct {
        T10 other;
        T6 six;
        T8 five;
        T8 four;
        T6 three;
        T8 two;
        T8 one;
        T8 none;
        int top[3];      /* the original saves three registers more: the tables sit at the same stack addresses */
    } t;

    if (_jtActionGet(7) != 0) {
        return;
    }
    t.none = *(T8 *)0x8C106548;
    t.one = *(T8 *)0x8C106568;
    t.two = *(T8 *)0x8C106588;
    t.three = *(T6 *)0x8C1065A8;
    t.four = *(T8 *)0x8C1065C0;
    t.five = *(T8 *)0x8C1065E0;
    t.six = *(T6 *)0x8C106600;
    t.other = *(T10 *)0x8C106618;
    *(int *)(o + 0x7C) = FUN_8c0422d4();
    switch (*(int *)(o + 0x7C)) {
    case 1:
        *(void **)(o + 0xA4) = &t.one;
        break;
    case 2:
        *(void **)(o + 0xA4) = &t.two;
        break;
    case 3:
        *(void **)(o + 0xA4) = &t.three;
        break;
    case 4:
        *(void **)(o + 0xA4) = &t.four;
        break;
    case 5:
        *(void **)(o + 0xA4) = &t.five;
        break;
    case 6:
        *(void **)(o + 0xA4) = &t.six;
        break;
    default:
        if (*(int *)(o + 0x80) == 4) {
            *(void **)(o + 0xA4) = &t.other;
        } else {
            *(void **)(o + 0xA4) = &t.none;
            *(int *)(o + 0x7C) = 0;
        }
        break;
    }
    _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, *(int *)(o + 0xA4), 0);
    *(int *)(o + 0xA8) = 0x8C0158C8;
}
