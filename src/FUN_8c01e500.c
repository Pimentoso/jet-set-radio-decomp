/* manual: follow camera, per frame: eases the look height, eases eye and target, follows the rail point list when the
   target is on one, runs the target-state handler, then either sets up a fixed look-ahead view or keeps the
   distance between eye and target */
typedef struct { int x, y, z; } Vec3i;

void FUN_8c01f8bc(char *, char *);
void FUN_8c020298(char *, char *, float);
float FUN_8c0b2f50(char *, char *);
void FUN_8c0202cc(char *, char *);
void FUN_8c01e21c(char *, char *);
void FUN_8c01f620(char *, char *);
void FUN_8c01f9c0(char *, char *);
void FUN_8c01fc18(char *, char *);
void FUN_8c01fe48(char *, char *);
void FUN_8c020068(char *, char *);
void FUN_8c01e378(char *, char *);
void FUN_8c01e3fc(char *, char *);
void njUnitVector(float *);
float FUN_8c27cc70(int);

#define I(o) (*(int *)(p + (o)))
#define F(o) (*(float *)(p + (o)))
#define V(o) (*(Vec3i *)(p + (o)))
#define OI(o) (*(int *)(obj + (o)))
#define OF(o) (*(float *)(obj + (o)))

#define RAIL(q) \
    V(0x7C) = *(Vec3i *)(q); \
    F(0x7C) += *(float *)((q) + 24) * 4.0f; \
    F(0x80) += *(float *)((q) + 28) * 4.0f; \
    F(0x84) += *(float *)((q) + 32) * 4.0f; \
    V(0x94) = *(Vec3i *)(obj + 0x844)

#define STATE() \
    switch (OI(0x80)) { \
    case 0: \
        FUN_8c01f620(p, obj); \
        break; \
    case 1: \
    case 2: \
        break; \
    case 3: \
        FUN_8c01f9c0(p, obj); \
        break; \
    case 4: \
        FUN_8c01fc18(p, obj); \
        break; \
    case 5: \
        FUN_8c01fe48(p, obj); \
        break; \
    case 6: \
        FUN_8c020068(p, obj); \
        break; \
    }

void FUN_8c01e500(char *p, char *obj)
{
    float v[3];
    char *q;
    float x;
    float y;
    float z;
    float t;

    if (OI(0x84) != 0 || I(0x70) == 7 || I(0x70) == 4) {
        FUN_8c01f8bc(p, obj);
        I(0x70) = 5;
    }
    if (I(0x70) == 3) {
        if (OF(0xBC) == OF(0xFC)) {
            if (I(0x23C) == 0 && OI(0x858) != 0) {
                F(0xD0) += 2.0f;
                if (F(0xD0) > 30.0f) {
                    F(0xD0) = 30.0f;
                }
            } else if (OF(0xFC) > OF(0xBC)) {
                F(0xD0) += 2.0f;
                if (F(0xD0) > 30.0f) {
                    F(0xD0) = 30.0f;
                }
            } else {
                F(0xD0) -= 2.0f;
                if (0.0f > F(0xD0)) {
                    F(0xD0) = 0.0f;
                }
            }
        }
        FUN_8c020298(p + 0x94, p + 0xA0, 0.3f);
        FUN_8c020298(p + 0x7C, p + 0x88, 0.3f);
        switch (I(0x74)) {
        case 0:
            if (I(0x24C) != 0 && *(char **)(p + 0x244) != 0) {
                q = *(char **)(*(char **)(p + 0x244) + 12);
                if (q != 0) {
                    if (10.0f > FUN_8c0b2f50(obj + 0x844, q)) {
                        FUN_8c0202cc(p, obj);
                    } else {
                        I(0x250) = 0;
                    }
                    RAIL(q);
                    I(0x74) = 1;
                }
            } else {
                I(0x250) = 0;
            }
            break;
        case 1:
            if (*(char **)(p + 0x244) != 0) {
                q = *(char **)(*(char **)(p + 0x244) + 12);
                if (q != 0) {
                    if (10.0f > FUN_8c0b2f50(obj + 0x844, q)) {
                        FUN_8c0202cc(p, obj);
                    } else {
                        I(0x250) = 0;
                    }
                    RAIL(q);
                }
            } else {
                I(0x74) = 0;
                I(0x250) = 0;
            }
            break;
        }
        FUN_8c01e21c(p, obj);
        STATE()
        FUN_8c01e378(p, obj);
        FUN_8c01e3fc(p, obj);
    } else {
        F(0xD0) = 0.0f;
        F(0xBC) = FUN_8c0b2f50(p + 0x88, p + 0xA0);
        FUN_8c01e21c(p, obj);
        STATE()
        if (I(0x70) == 4 || I(0x70) == 5) {
            V(0x7C) = V(0x88);
            V(0x94) = V(0xA0);
        }
        FUN_8c01e378(p, obj);
        FUN_8c01e3fc(p, obj);
        I(0x250) = 0;
        I(0x74) = 1;
    }
    if (OI(0x284) != 0 && OI(0x288) != 0) {
        x = OF(0x29C) * 30.0f;
        x = OF(0x844) + x;
        y = OF(0x2A0) * 30.0f;
        y = OF(0x848) + y;
        z = OF(0x2A4) * 30.0f;
        z = OF(0x84C) + z;
        F(0x150) = x;
        F(0x154) = y;
        F(0x158) = z;
        v[0] = (OF(0x844) + OF(0x290)) * 0.5f - x;
        v[1] = (OF(0x848) + OF(0x294)) * 0.5f - y;
        v[2] = (OF(0x84C) + OF(0x298)) * 0.5f - z;
        njUnitVector(v);
        I(0x16C) = 0x4000;
    } else {
        F(0x150) = F(0x7C);
        F(0x154) = F(0x80);
        F(0x158) = F(0x84);
        v[0] = F(0x94) - F(0x7C);
        t = FUN_8c27cc70((int)(OF(0x860) * 65536.0f / 7.5f)) * 5.0f;
        t = F(0x98) + t;
        v[1] = t - F(0x80);
        v[2] = F(0x9C) - F(0x84);
        njUnitVector(v);
        I(0x16C) = I(0xC0);
    }
    F(0x15C) = v[0];
    F(0x160) = v[1];
    F(0x164) = v[2];
    I(0x168) = I(0xC8);
    I(0x70) = 3;
    F(0xBC) = FUN_8c0b2f50(p + 0x88, p + 0xA0);
}
