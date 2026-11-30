/* manual: the task that leads out of the demo, its state in obj+0x6C: waits for the load, fades in, shows the prompt while
   the pad allows it and flips it on a button, then fades out and starts the next scene */
char *_jtActionGet(int);
int _jtSndActSeSet(int, int, int, int, int, int);
int FUN_8c0422f8(void);
void FUN_8c026cec(float);
int FUN_8c0337bc(char *, int);
void FUN_8c021010(int, float);
int FUN_8c042334(void);
void FUN_8c026c78(float);
void FUN_8c026d60(int, float);
void FUN_8c0326c4(char *, int);
void FUN_8c0503dc(char *, int);
void FUN_8c0c2ca8(void);
void FUN_8c0c2cb4(void);
void FUN_8c0210ac(void);
void FUN_8c0b408c(int);
void FUN_8c02e580(void);
void FUN_8c0362d4(char *);
void FUN_8c02ea6c(void);
void FUN_8c032cc4(char *, int);
int FUN_8c021078(void);
int FUN_8c0422d4(void);
void FUN_8c01469c(int);
void FUN_8c0cac74(void);

#define W(p, k) (*(int *)((p) + (k)))
#define STATE W(o, 0x6C)
#define PAD (*(int *)0x8C2E65D0)

void FUN_8c018ad4(char *o)
{
    char *a;
    char *x;
    int r;
    int on;

    _jtActionGet(26);
    switch (STATE) {
    case 0:
        STATE = 1;
        break;
    case 1:
        if (*(int *)0x8C2EB698 != 0) {
            break;
        }
        r = FUN_8c0422f8();
        if (r == 1 || r == 2 || r == 5 || r == 8) {
            FUN_8c026cec(0.04f);
            W(o, 0x7C) = 0;
            *(int *)0x8C2EB690 = 1;
            W(o, 0x70) = FUN_8c0337bc(o, 1);
        }
        STATE = 2;
        break;
    case 2:
        if (_jtActionGet(30) != 0) {
            break;
        }
        if (W(o, 0x84) == 0) {
            FUN_8c021010(0xFF000000, -0.048f);
        }
        if (FUN_8c042334() & 32) {
            FUN_8c026c78(0.04f);
            FUN_8c026d60(2, -0.2f);
        } else {
            FUN_8c026cec(0.04f);
        }
        a = _jtActionGet(26);
        FUN_8c0326c4(a, 0);
        FUN_8c0503dc(a, 0);
        STATE = 3;
        break;
    case 3:
        a = _jtActionGet(0x217);
        if (a != 0) {
            on = (unsigned char)a[0x7C];
        } else {
            on = 0;
        }
        W(o, 0x7C) = W(o, 0x7C) + 1;
        if ((PAD & 8) && (unsigned int)W(o, 0x7C) > 12 && *(int *)0x8C2AFEA0 == 0 && _jtActionGet(22) == 0
            && FUN_8c0422f8() != 6 && on == 0) {
            _jtSndActSeSet(1, 0, 0, 0, 1, -1);
            W(o, 0x7C) = 0;
            *(int *)0x8C2EB690 = 1;
            W(o, 0x70) = FUN_8c0337bc(o, 0);
            STATE = 4;
        }
        if ((PAD & 4) && (FUN_8c042334() & 0x8000)) {
            STATE = 13;
        }
        if (*(int *)0x8C2EB698 != 0) {
            FUN_8c0c2ca8();
        } else {
            FUN_8c0c2cb4();
        }
        if (_jtActionGet(102) == 0) {
            if (FUN_8c0422f8() == 6) {
                FUN_8c0210ac();
            }
            FUN_8c0b408c((int)o);
        }
        break;
    case 4:
        W(o, 0x7C) = W(o, 0x7C) + 1;
        if ((PAD & 8) && (unsigned int)W(o, 0x7C) > 12) {
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
            *(int *)0x8C2EB68C = 1;
            FUN_8c0b408c(W(o, 0x70));
            W(o, 0x70) = 0;
            W(o, 0x7C) = 0;
            STATE = 3;
        }
        break;
    case 5:
    case 7:
        FUN_8c02e580();
        FUN_8c0362d4(o);
        STATE = 6;
        break;
    case 6:
        if (_jtActionGet(88) == 0) {
            FUN_8c0b408c((int)o);
        }
        break;
    case 8:
    case 9:
        _jtActionGet(6);
        FUN_8c02ea6c();
        if (STATE == 8) {
            FUN_8c032cc4(o, 1);
        } else {
            FUN_8c032cc4(o, 0);
        }
        STATE = 10;
        break;
    case 11:
        FUN_8c021010(0xFF000000, 0.048f);
        STATE = 12;
    case 12:
        if (FUN_8c021078() == 0) {
            x = _jtActionGet(6);
            if (FUN_8c0422d4() == 0 && W(x, 0x80) == 4) {
                FUN_8c01469c(0);
            } else {
                FUN_8c01469c(5);
            }
            FUN_8c0cac74();
        }
        break;
    case 13:
        FUN_8c021010(0xFF000000, 0.048f);
        STATE = 14;
    case 14:
        if (FUN_8c021078() == 0) {
            FUN_8c0b408c((int)o);
        }
        break;
    }
}
