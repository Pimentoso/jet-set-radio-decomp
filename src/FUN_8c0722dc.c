/* manual: the sibling of FUN_8c087978's walk step: speed control (flag 0x10000 only brakes; inside the range it eases toward the slow-down speed with a countdown at +0xA8), tells the motion which of two rates to use outside it, turns toward the goal, moves, snaps to the ground (-1 when there is none, keeping the heading) and returns the distance still to go */
int FUN_8c27a488(float *, int *, int);
float FUN_8c104fac(float);
float njDistanceP2P(float);
float FUN_8c072af8(char *, float);
int FUN_8c06e19c(int, float *, int);
int EnemyLibCalcAngle(float *, float *, int);
int FUN_8c105520(float *, float *);
int FUN_8c06db1c(int, float *);

#define OWNER (*(char **)(o + 108))
#define GOAL (*(char **)(o + 124))

typedef struct {
    int x;
    int y;
    int z;
} Words;

float FUN_8c0722dc(char *o)
{
    float s[9];          /* as the original's frame: the new position, the heading, the way to the target */
    float *speed;
    float *pos;
    float *target;
    char *p;
    float dist;
    float slow;
    float range;
    float k;
    float step;
    float x;
    float z;
    int r;

    p = OWNER;
    target = *(float **)(p + 0xD4);
    speed = (float *)(p + 0x84);
    pos = (float *)(o + 0x80);
    FUN_8c27a488(s + 3, (int *)(p + 120), 12);
    s[6] = target[0] - pos[0];
    s[7] = 0.0f;
    s[8] = target[2] - pos[2];
    x = s[6] * s[6];
    z = s[8] * s[8];
    x += z;
    dist = FUN_8c104fac(x);
    p = OWNER;
    if (*(char **)(p + 0xEC) != 0) {
        slow = *(float *)(*(char **)(p + 0xEC) + 0x84);
        range = *(float *)(GOAL + 40);
    } else {
        slow = njDistanceP2P(*(float *)(*(char **)(p + 0xF4) + 0xDC));
        range = *(float *)(GOAL + 44);
    }
    if (*(int *)(OWNER + 0xD0) & 0x10000) {
        *speed = *speed - *(float *)(GOAL + 28);
    } else if (range > dist) {
        if (*(float *)(o + 0xA8) > dist) {
            *(float *)(o + 0xA8) = *(float *)(GOAL + 52);
            *(int *)(o + 0x8C) = ((int *)s)[4];
            k = *(float *)(GOAL + 16);
            if (slow > k) {
                *speed = k;
            } else {
                *speed = slow;
            }
            if (*speed > dist) {
                *speed = dist;
            }
        } else {
            *(float *)(o + 0xA8) = *(float *)(GOAL + 48);
            if (*speed > slow) {
                *speed = *speed - *(float *)(GOAL + 28);
                if (slow > *speed) {
                    *speed = slow;
                }
            }
        }
    } else {
        *(float *)(o + 0xA8) = *(float *)(GOAL + 48);
        if (*(int *)(OWNER + 0xD0) & 2) {
            FUN_8c072af8(o, *(float *)(GOAL + 16));
        } else {
            FUN_8c072af8(o, *(float *)(GOAL + 12));
        }
    }
    if (0.0f > *speed) {
        *speed = 0.0f;
    }
    if (*(int *)(OWNER + 0xD0) & 0x200) {
        FUN_8c06e19c((int)(o + 0x90), s + 3, 1);
    }
    ((int *)s)[3] = 0;
    EnemyLibCalcAngle(s + 3, s + 6, *(int *)(GOAL + 84));
    FUN_8c105520(s + 3, s + 6);
    step = s[6] * *speed;
    s[0] = step + pos[0];
    s[1] = pos[1] + *(float *)(OWNER + 0x88);
    step = s[8] * *speed;
    s[2] = step + pos[2];
    r = FUN_8c06db1c(*(int *)0x8C2C7234, s);
    if (r < 0) {
        *(int *)(OWNER + 124) = ((int *)s)[4];
        return -1.0f;
    }
    *(Words *)(o + 0xAC) = *(Words *)(OWNER + 108);
    *(int *)(OWNER + 0x8C) = r;
    *(Words *)pos = *(Words *)s;
    *(Words *)(o + 0x9C) = *(Words *)(s + 6);
    *(int *)(o + 0x8C) = ((int *)s)[4];
    return dist - *speed;
}
