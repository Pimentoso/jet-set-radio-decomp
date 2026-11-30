/* manual: the network menu task, its state in obj+0x6C: connects, shows the help text of the mode, the pictures of the
   current entry, runs the entry's own loader and opens the sub-menus; state 23 leaves */
char *_jtActionGet(int);
int _jtActionSetInit(char *, int, int, int, int, int, int, int, int);
void FUN_8c05e10c(int);
int FUN_8c042304(void);
int FUN_8c0422a0(int);
int FUN_8c0a0710(int);
int FUN_8c0422f8(void);
void FUN_8c01714c(int);
void FUN_8c0172fc(void);
int FUN_8c04231c(void);
int FUN_8c042328(void);
int FUN_8c095a14(int, int);
void FUN_8c0955fc(int);
int FUN_8c042608(void);
void FUN_8c05e0c8(int);
void FUN_8c05e2d4(int);
int FUN_8c096620(int);
void FUN_8c05e20c(char *, int);
void FUN_8c0210ac(void);
void FUN_8c017350(void);
void FUN_8c05e1dc(void);
void FUN_8c0b408c(char *);

typedef struct { int w[170]; } Pages;
typedef struct { int w[6]; } T6;
typedef struct { int (*f[7])(int); } T7;

#define W(p, k) (*(int *)((p) + (k)))
#define STATE W(o, 0x6C)
#define SHOW(row) _jtActionSetInit(o, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 7, (int)(row), 0)

void FUN_8c0cacec(char *o)
{
    struct {
        T7 loader;
        T6 sounds;
        Pages pictures;
        Pages help;
    } t;
    char *a;
    int r;
    int now;
    int i;

    switch (STATE) {
    case 0:
        FUN_8c05e10c(W(o, 0x74));
        W(o, 0x80) = 0;
        W(o, 0x84) = FUN_8c042304();
        W(o, 0x88) = 0;
        W(o, 0x94) = 0;
        W(o, 0x90) = 0;
        FUN_8c0422a0(0);
        FUN_8c0a0710(0);
        W(o, 0x9C) = 0;
        W(o, 0x98) = 0;
        STATE = 1;
    case 1:
        if (W(o, 0x90) < 0 || W(o, 0x94) < 0) {
            W(o, 0xA0) = 23;
            STATE = W(o, 0xA0);
            break;
        }
        if (FUN_8c0422a0(W(o, 0x90)) == 0) {
            for (;;) {
            }
        }
        if (FUN_8c0a0710(W(o, 0x94)) == 0) {
            for (;;) {
            }
        }
        switch (FUN_8c0422f8()) {
        case 0:
        case 1:
        case 2:
        case 3:
        case 4:
        case 5:
        case 7:
        case 8:
            W(o, 0xA0) = 20;
            break;
        case 6:
            W(o, 0xA0) = 17;
            break;
        case 9:
            W(o, 0xA0) = 14;
            break;
        default:
            W(o, 0xA0) = 23;
            break;
        }
        STATE = 2;
        break;
    case 2:
        t.help = *(Pages *)0x8C1CF5D0;
        now = FUN_8c042304();
        if (W(o, 0x84) == 27 && now == 28) {
            a = _jtActionGet(6);
            W(a, 0x78) = 3;
            FUN_8c01714c(5);
            SHOW(&t.help.w[W(a, 0x78) * 10]);
            FUN_8c0172fc();
            STATE = 3;
        } else {
            STATE = 4;
        }
        W(o, 0x84) = now;
        break;
    case 3:
        if (_jtActionGet(7) == 0) {
            STATE = 4;
        }
        break;
    case 4:
        STATE = 5;
        break;
    case 5:
        t.pictures = *(Pages *)0x8C1CF878;
        r = FUN_8c04231c();
        if (W(o, 0x80) == r || r == 0) {
            W(o, 0x80) = r;
            STATE = 7;
            break;
        }
        FUN_8c01714c(6);
        W(o, 0x80) = r;
        SHOW(&t.pictures.w[W(o, 0x80) * 10]);
        FUN_8c0172fc();
        STATE = 6;
        break;
    case 6:
        if (_jtActionGet(7) == 0) {
            STATE = 7;
        }
        break;
    case 7:
        STATE = 8;
        break;
    case 8:
        t.sounds = *(T6 *)0x8C1CFB20;
        r = FUN_8c042328();
        if (W(o, 0x88) == r || r == 0) {
            W(o, 0x88) = r;
            STATE = 10;
            break;
        }
        W(o, 0x88) = r;
        W(o, 0x8C) = FUN_8c095a14(3, t.sounds.w[W(o, 0x88)]);
        FUN_8c0172fc();
        STATE = 9;
        break;
    case 9:
        if (_jtActionGet(W(o, 0x8C)) == 0) {
            FUN_8c0955fc(7);
            STATE = 10;
        }
        break;
    case 10:
        STATE = 11;
        break;
    case 11:
        t.loader = *(T7 *)0x8C1CFB38;
        if (t.loader.f[W(o, 0x74)] == 0) {
            STATE = 13;
            break;
        }
        r = FUN_8c042608();
        r = ((int (**)(int))0x8C176EC8)[W(o, 0x74)](r);
        if (W(o, 0x7C) != 0) {
            if (t.loader.f[W(o, 0x74)](r) == 2) {
                STATE = 13;
                break;
            }
            FUN_8c05e0c8(0);
            for (i = 0; i < 6; i++) {
                FUN_8c05e2d4(i);
            }
            if (W(o, 0x74) == 2) {
                FUN_8c05e20c(o, FUN_8c096620(r));
            } else {
                FUN_8c05e20c(o, r);
            }
            FUN_8c0172fc();
        } else {
            FUN_8c05e0c8(0);
            if (W(o, 0x74) == 2) {
                FUN_8c05e20c(o, FUN_8c096620(r));
            } else {
                FUN_8c05e20c(o, r);
            }
            W(o, 0x7C) = 1;
        }
        STATE = 12;
        break;
    case 12:
        if (_jtActionGet(*(int *)0x8C1B53B0) == 0) {
            STATE = 13;
        }
        break;
    case 13:
        STATE = W(o, 0xA0);
        break;
    case 17:
        FUN_8c0210ac();
        FUN_8c017350();
        W(o, 0x78) = _jtActionSetInit(o, 0x8C018AD4, 0, 0x8C0189B0, 0x8C018A9C, 0x88, 25, W(o, 0x70), 8);
        STATE = 18;
    case 18:
        if (_jtActionGet(25) == 0) {
            STATE = 1;
        }
        break;
    case 20:
        FUN_8c0210ac();
        FUN_8c017350();
        W(o, 0x78) = _jtActionSetInit(o, 0x8C018AD4, 0, 0x8C018788, 0x8C018A9C, 0x88, 25, W(o, 0x70), 8);
        STATE = 21;
    case 21:
        if (_jtActionGet(25) == 0) {
            STATE = 1;
        }
        break;
    case 23:
        FUN_8c0210ac();
        FUN_8c0422a0(0);
        FUN_8c0a0710(0);
        FUN_8c05e1dc();
        FUN_8c0b408c(o);
        break;
    }
}
