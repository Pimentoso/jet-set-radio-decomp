/* manual: for the trick or goal number asked of FUN_8c10037c (0..22), reports it through FUN_8c1001c0 when the player's
   fields meet it (two of them held for a time counted in obj+0x898 / 0x89C), then runs down the delay at 8C2FEAC8 */
#define MOVE (*(int *)(obj + 0x884))
#define HELD_A (*(float *)(obj + 0x898))
#define HELD_B (*(float *)(obj + 0x89C))
#define SCORE (*(int *)(obj + 0x3C0))
#define DELAY (*(int *)0x8C2FEAC8)

int thunk_FUN_8c10037c(char *);
void FUN_8c1001c0(char *);
void FUN_8c04a008(int);

void exGamePlayer(char *obj)
{
    switch (thunk_FUN_8c10037c(obj)) {
    case 0:
        if (MOVE == 2 || MOVE == 3) {
            HELD_A += *(float *)(obj + 0xDC);
            if (HELD_A > 100.0f) {
                HELD_A = 0.0f;
                FUN_8c1001c0(obj);
            }
        } else {
            HELD_A = 0.0f;
        }
        break;
    case 1:
        if (MOVE == 1 || (unsigned int)(MOVE - 2) <= 1) {
            HELD_B += 0.04f;
            if (HELD_B > 20.0f) {
                HELD_B = 0.0f;
                FUN_8c1001c0(obj);
            }
        } else {
            HELD_B = 0.0f;
        }
        break;
    case 2:
        if (MOVE == 3) {
            FUN_8c1001c0(obj);
        }
        break;
    case 3:
        if (MOVE == 4) {
            FUN_8c1001c0(obj);
        }
        break;
    case 4:
        if (*(int *)(obj + 0x888)) {
            FUN_8c1001c0(obj);
        }
        break;
    case 5:
        if (MOVE == 5 || MOVE == 6) {
            FUN_8c1001c0(obj);
        }
        break;
    case 6:
        if (MOVE == 6) {
            FUN_8c1001c0(obj);
        }
        break;
    case 7:
        if (MOVE == 7) {
            FUN_8c1001c0(obj);
        }
        break;
    case 8:
        if (MOVE == 8 || MOVE == 9) {
            FUN_8c1001c0(obj);
        }
        break;
    case 9:
        if (MOVE == 9) {
            FUN_8c1001c0(obj);
        }
        break;
    case 10:
        if (MOVE == 10 || MOVE == 11) {
            FUN_8c1001c0(obj);
        }
        break;
    case 11:
        if (MOVE == 11) {
            FUN_8c1001c0(obj);
        }
        break;
    case 12:
        if (SCORE >= 10) {
            FUN_8c1001c0(obj);
        }
        break;
    case 13:
        if (MOVE == 12) {
            FUN_8c1001c0(obj);
        }
        break;
    case 14:
        if (MOVE == 13) {
            FUN_8c1001c0(obj);
        }
        break;
    case 15:
        if (SCORE >= 20) {
            FUN_8c1001c0(obj);
        }
        break;
    case 16:
        if (*(int *)(obj + 0x88C)) {
            FUN_8c1001c0(obj);
        }
        break;
    case 17:
        if (*(int *)(obj + 0x890)) {
            FUN_8c1001c0(obj);
        }
        break;
    case 18:
        if (*(int *)(obj + 0x894)) {
            FUN_8c1001c0(obj);
        }
        break;
    case 19:
        if (SCORE >= 30) {
            FUN_8c1001c0(obj);
        }
        break;
    case 20:
        if (MOVE == 14) {
            FUN_8c1001c0(obj);
        }
        break;
    case 21:
        if (MOVE == 15) {
            FUN_8c1001c0(obj);
        }
        break;
    case 22:
        if (SCORE >= 50) {
            FUN_8c1001c0(obj);
        }
        break;
    default:
        HELD_A = 0.0f;
        HELD_B = 0.0f;
        break;
    }
    if (DELAY > 0) {
        if (--DELAY == 0) {
            FUN_8c04a008(5);
        }
    }
}
