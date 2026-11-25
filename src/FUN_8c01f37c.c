/* manual: puts the camera on a path record: eye = record+0x94, target = record+0xA0 (or the other object's +0x844 raised by
   14), the angle value interpolated between record+0xC4 and +0xD4 by where record+0xC8's distance lies (or record+0xAC),
   then roll, yaw (atan of the eye-target difference), the saved eye, the unit view direction and mode 5 */
typedef struct {
    float x;
    float y;
    float z;
} Vec;

float FUN_8c0b2f50(int, int);
int jtArcTan(float, float);
float njUnitVector(Vec *);

#define V(o) (*(Vec *)(cam + (o)))
#define F(o) (*(float *)(cam + (o)))
#define I(o) (*(int *)(cam + (o)))
#define REC (*(char **)(obj + 0x854))

void FUN_8c01f37c(char *cam, char *obj)
{
    Vec v;
    int a;
    int b;
    float d1;
    float d2;
    float d3;
    float t;

    V(0x88) = *(Vec *)(REC + 0x94);
    V(0x7C) = V(0x88);
    if (*(int *)REC == 1) {
        V(0xA0) = *(Vec *)(REC + 0xA0);
    } else {
        V(0xA0) = *(Vec *)(obj + 0x844);
        F(0xA4) = *(float *)(obj + 0xFC) + 14.0f;
    }
    V(0x94) = V(0xA0);
    if (*(int *)(REC + 0xB4) != 0) {
        a = *(int *)(REC + 0xC4);
        b = *(int *)(REC + 0xD4);
        d1 = FUN_8c0b2f50((int)(REC + 0x94), (int)(obj + 0xB8));
        d2 = FUN_8c0b2f50((int)(REC + 0xB8), (int)(REC + 0x94));
        d3 = FUN_8c0b2f50((int)(REC + 0xC8), (int)(REC + 0x94));
        if (!(d2 > d1)) {
            if (d1 > d3) {
                a = b;
            } else {
                if (d3 == d2) {
                    t = 0.0f;
                } else {
                    t = (d1 - d2) / (d3 - d2);
                }
                a = (int)((float)(b - a) * t + (float)a);
            }
        }
        I(0xC0) = a;
    } else {
        I(0xC0) = *(int *)(REC + 0xAC);
    }
    I(0xC8) = *(int *)(REC + 0xB0);
    I(0xC4) = jtArcTan(F(0x88) - F(0xA0), F(0x90) - F(0xA8));
    F(0x150) = F(0x7C);
    F(0x154) = F(0x80);
    F(0x158) = F(0x84);
    v.x = F(0x94) - F(0x7C);
    v.y = F(0x98) - F(0x80);
    v.z = F(0x9C) - F(0x84);
    njUnitVector(&v);
    F(0x15C) = v.x;
    F(0x160) = v.y;
    F(0x164) = v.z;
    I(0x16C) = I(0xC0);
    I(0x168) = I(0xC8);
    I(0x70) = 5;
}
