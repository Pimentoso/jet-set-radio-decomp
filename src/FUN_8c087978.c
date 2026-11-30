/* manual: one step of walking an object toward its goal. Brakes the speed (parent +0x84) inside the slow-down range and returns 0 when arrived; else picks the heading (turning toward the goal, or with obstacle flag 0x200 a dodge every 12 steps), moves the position, snaps it to the ground (-1 when there is none) and returns the distance still to go after this step */
float FUN_8c104fac(float);
float njDistanceP2P(float);
float FUN_8c274194(int, int);
int FUN_8c06e19c(int, int, int);
int EnemyLibCalcAngle(int *, int *, int);
int FUN_8c105520(int, float *);
int FUN_8c06db1c(int, float *);

#define OWNER (*(char **)(o + 108))
#define GOAL (*(char **)(o + 124))

typedef struct {
    int x;
    int y;
    int z;
} Words;

float FUN_8c087978(char *o)
{
    float s[6];          /* the new position, then the heading */
    float *speed;
    float *pos;
    float *target;
    char *p;
    float dist;
    float slow;
    float range;
    float step;
    float x;
    float z;
    int r;

    p = OWNER;
    pos = (float *)(o + 0x80);
    target = *(float **)(p + 0xD4);
    s[3] = target[0] - pos[0];
    s[4] = 0.0f;
    s[5] = target[2] - pos[2];
    speed = (float *)(p + 0x84);
    x = s[3] * s[3];
    z = s[5] * s[5];
    x += z;
    dist = FUN_8c104fac(x);
    p = OWNER;
    if (*(int *)(p + 0xD0) & 0x100000) {
        range = *(float *)(GOAL + 44);
        slow = njDistanceP2P(*(float *)(*(char **)(p + 0xF4) + 0xDC));
    } else {
        slow = 0.0f;
        range = *(float *)(GOAL + 40);
    }
    if (range > dist) {
        *speed = *speed - *(float *)(GOAL + 28);
        if (0.0f > *speed) {
            *speed = 0.0f;
        }
        if (*speed > slow) {
            *speed = *speed - *(float *)(GOAL + 28);
            if (slow > *speed) {
                *speed = slow;
            }
        }
    }
    if (*(float *)(GOAL + 48) > dist) {
        return 0.0f;
    }
    *(int *)(o + 0xC4) = *(int *)(OWNER + 124);
    if (*(int *)(o + 0xD8) <= 0) {
        p = OWNER;
        if (*(int *)(p + 0xD0) & 0x200) {
            if (FUN_8c274194((int)(p + 108), (int)(o + 0xDC)) > 2.0f) {
                FUN_8c06e19c((int)(o + 0x9C), (int)(OWNER + 120), 1);
            } else {
                FUN_8c06e19c((int)(o + 0x9C), (int)(OWNER + 120), *(int *)(o + 0xE8));
                *(int *)(o + 0xE8) = *(int *)(o + 0xE8) == 0;
            }
            *(int *)(o + 0xD8) = 12;
            *(Words *)(o + 0xDC) = *(Words *)(OWNER + 108);
        } else {
            EnemyLibCalcAngle((int *)(p + 120), (int *)(s + 3), *(int *)(GOAL + 84));
        }
    } else {
        *(int *)(o + 0xD8) = *(int *)(o + 0xD8) - 1;
    }
    FUN_8c105520((int)(OWNER + 120), s + 3);
    step = s[3] * *speed;
    s[0] = step + pos[0];
    s[1] = pos[1] + *(float *)(OWNER + 0x88);
    step = s[5] * *speed;
    s[2] = step + pos[2];
    if (*(int *)(o + 112) != 6) {
        r = FUN_8c06db1c(*(int *)0x8C2C7234, s);
        if (r < 0) {
            return -1.0f;
        }
        *(Words *)(o + 0xEC) = *(Words *)(OWNER + 108);
        *(int *)(OWNER + 0x8C) = r;
    }
    *(Words *)pos = *(Words *)s;
    return dist - *speed;
}
