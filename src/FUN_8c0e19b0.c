/* manual: the eight-state yes/no window task on obj+0x6C: fades the screen object 0x217 in and out, waits for the box to
   open, picks the answer in obj+0x70 with the left and right directions and runs it on the confirm button */
#define STATE (*(int *)(obj + 0x6C))
#define PICK (*(int *)(obj + 0x70))
#define BUTTONS (*(int *)0x8C2E65D0)
#define FADE(speed)                             \
    if (!fade) {                                \
        fade = FUN_8c020ecc(obj);               \
    }                                           \
    FUN_8c020f84(fade, 0xFF000000, (speed))

int _jtActionGet(int);
int FUN_8c020ecc(char *);
void FUN_8c020f84(int, unsigned int, float);
int FUN_8c020fb0(int);
void FUN_8c0b409c(int);
void _jtSndActSeSet(int, int, int, int, int, int);
int FUN_8c021318(int);
int FUN_8c029088(char *, int);
void thunk_FUN_8c0cbb18(char *);
void FUN_8c021298(int);

void FUN_8c0e19b0(char *obj)
{
    int fade;

    fade = _jtActionGet(0x217);
    switch (STATE) {
    case 0:
        FADE(-0.048f);
        STATE = 1;
        break;
    case 1:
        if (!FUN_8c020fb0(fade)) {
            if (*(int *)(obj + 0x90)) {
                STATE = 2;
            } else {
                STATE = 3;
            }
            FUN_8c0b409c(fade);
        }
        break;
    case 2:
        if ((BUTTONS & 4) || (BUTTONS & 2) || (BUTTONS & 8)) {
            FADE(0.048f);
            STATE = 6;
            *(int *)(obj + 0x8C) = 1;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        }
        break;
    case 3:
        if (!(*(float *)(obj + 0x80) > *(float *)(obj + 0x74))) {
            STATE = 4;
            *(float *)(obj + 0x78) = 0.0f;
            *(float *)(obj + 0x7C) = 0.0f;
            *(int *)(obj + 0x88) = 1;
        }
        break;
    case 4:
        if (FUN_8c021318(0x40) || (BUTTONS & 0x40)) {
            PICK = 0;
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        } else if (FUN_8c021318(0x80) || (BUTTONS & 0x80)) {
            PICK = 1;
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        }
        if (BUTTONS & 4) {
            switch (PICK) {
            case 0:
                *(int *)(obj + 0x94) = FUN_8c029088(obj, 0);
                *(int *)(obj + 0x84) = 0;
                STATE = 5;
                _jtSndActSeSet(1, 0, 0, 0, 1, -1);
                goto done;
            case 1:
                thunk_FUN_8c0cbb18(obj);
                _jtSndActSeSet(1, 0, 0, 0, 1, -1);
                FADE(0.048f);
                STATE = 6;
                goto done;
            }
        }
        if ((BUTTONS & 2) || (BUTTONS & 8)) {
            FADE(0.048f);
            STATE = 6;
            *(int *)(obj + 0x8C) = 1;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        }
        break;
    case 5:
        if (*(int *)(obj + 0x94) && !_jtActionGet(0x21F)) {
            *(int *)(obj + 0x94) = 0;
            thunk_FUN_8c0cbb18(obj);
            FADE(0.048f);
            STATE = 6;
        }
        break;
    case 6:
        if (!FUN_8c020fb0(fade)) {
            STATE = 7;
        }
        break;
    case 7:
        if (*(int *)(obj + 0x8C)) {
            FUN_8c021298(1);
        }
        break;
    }
done:
    ;
}
