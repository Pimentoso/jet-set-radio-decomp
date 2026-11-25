/* manual: the dial task on obj+0x6C: the stick (angle at 8C2E658C, push at 8C2E6590) or two buttons step the choice in
   obj+0x70 forwards or backwards, then the angle in obj+0x88 turns to the entry of the table at 8C1BB5D4 */
#define STATE (*(int *)(obj + 0x6C))
#define CHOICE (*(int *)(obj + 0x70))
#define ANGLE (*(float *)(obj + 0x88))
#define GOAL (*(float *)(obj + 0x8C))
#define STEP (*(float *)(obj + 0x90))
#define SYS ((char *)0x8C110334)
#define WIDE (*(unsigned char *)(SYS + 0x33E) == 1 || *(int *)(SYS + 8))
#define OLD_ANGLE (*(int *)0x8C2C78B0)
#define OLD_PUSH (*(float *)0x8C2C78B4)
#define BUTTONS (*(int *)0x8C2E65D0)

float FUN_8c272f90(int);
float FUN_8c27cc70(int);
float njDistanceP2P(float);
void _jtSndActSeSet(int, int, int, int, int, int);
void FUN_8c0b408c(unsigned int *);
void FUN_8c2766d4(char *);

void FUN_8c08f71c(unsigned int *self)
{
    char *obj;
    int angle;
    float push;
    int last;
    int now;

    obj = (char *)self;
    angle = *(int *)0x8C2E658C;
    push = *(float *)0x8C2E6590;
    switch (STATE) {
    case 0:
        STATE = 5;
        break;
    case 1:
        last = CHOICE >> 2;
        if (BUTTONS & 2) {
            STATE = 4;
            _jtSndActSeSet(1, 0, 0, 0, 3, -1);
        } else if ((!(FUN_8c272f90(OLD_ANGLE) > -0.5f && OLD_PUSH > 0.0f) && FUN_8c272f90(angle) > 0.5f
                    && 0.5f > njDistanceP2P(FUN_8c27cc70(angle)) && push > 0.0f)
                   || (BUTTONS & 0x10)) {
            STEP = 1.2f;
            if (--CHOICE >= 0) {
                STEP = 1.2f;
            } else if (WIDE) {
                CHOICE = 19;
                STEP = 2.4f;
            } else {
                CHOICE = 11;
            }
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        } else if ((!(0.5f > FUN_8c272f90(OLD_ANGLE) && OLD_PUSH > 0.0f) && -0.5f > FUN_8c272f90(angle)
                    && 0.5f > njDistanceP2P(FUN_8c27cc70(angle)) && push > 0.0f)
                   || (BUTTONS & 0x20)) {
            STEP = 1.2f;
            if (WIDE) {
                if (++CHOICE == 20) {
                    CHOICE = 0;
                    STEP = 2.4f;
                }
            } else {
                if (++CHOICE == 12) {
                    CHOICE = 0;
                }
            }
            _jtSndActSeSet(1, 0, 0, 0, 0, -1);
        }
        if (WIDE) {
            now = CHOICE >> 2;
            if (last != now) {
                GOAL = ((float *)0x8C1BB5D4)[now];
                if (ANGLE > GOAL) {
                    STATE = 2;
                } else if (GOAL > ANGLE) {
                    STATE = 3;
                }
            }
        }
        break;
    case 2:
        ANGLE -= STEP;
        if (!(ANGLE > GOAL)) {
            ANGLE = GOAL;
            STATE = 1;
        }
        break;
    case 3:
        ANGLE += STEP;
        if (!(GOAL > ANGLE)) {
            ANGLE = GOAL;
            STATE = 1;
        }
        break;
    case 4:
        FUN_8c0b408c(self);
        break;
    }
    OLD_ANGLE = angle;
    OLD_PUSH = push;
    *self |= 4;
    FUN_8c2766d4(obj + 0x2C);
}
