/* manual: unless its character is in state 2: takes the direction from the call (returned structure) as the object's push at +0x15C, made a unit vector when not zero, turns the heading toward it, flags the object, and picks motion 13 or 14 by the height difference, with the matching speed */
typedef struct {
    int x;
    int y;
    int z;
} Vec;

Vec FUN_8c06e028(float *, float);
int njUnitVector(int *);
int EnemyLibCalcAngle(int *, int *, int);

void FUN_8c079034(char *o, float *e)
{
    float k;
    Vec v;

    if (*(int *)(*(char **)(*(char **)(o + 0x24C) + 108) + 0xC0) == 2) {
        return;
    }
    v = FUN_8c06e028(e, *(float *)0x8C079150);
    *(Vec *)(o + 0x15C) = v;
    if (*(float *)(o + 0x15C) != 0.0f || *(float *)(o + 0x160) != 0.0f || *(float *)(o + 0x164) != 0.0f) {
        njUnitVector((int *)(o + 0x15C));
    }
    *(int *)(o + 124) += 0x8000;
    EnemyLibCalcAngle((int *)(o + 120), (int *)(o + 0x15C), 0x38E);
    *(int *)(o + 124) -= 0x8000;
    *(int *)(o + 0xEC) = *(int *)(o + 124);
    *(int *)(o + 0xA8) |= 0x01000000;
    if (*(float *)0x8C079180 > e[7] - e[6]) {
        *(int *)(o + 0xCC) = 13;
        *(int *)(o + 0x204) = 13;
        k = *(float *)0x8C07918C;
    } else {
        *(int *)(o + 0xCC) = 14;
        *(int *)(o + 0x204) = 14;
        k = *(float *)0x8C079180;
    }
    *(float *)(o + 0x84) = k;
    *(float *)(o + 0xF0) = *(float *)(o + 0x160) * k;
}
