/* manual: fills a 32-byte light record at out (the colour words cleared; the ambient from 8C330C70 unless 8C2AF1EC), computes it with the other routine (the direction negated into a local, whose address is left in 8C330B68, when flip is set), adds the base level, and fades the first word out by depth between the two fog planes */
int FUN_8c279f08(void);
#pragma noregalloc(FUN_8c279f68)

void FUN_8c279f68(float *out, float *pos, float *dir, int flip)
{
    float v[3];
    float *p;
    float *s;
    float z;
    float lo;
    float k;

    *(float **)0x8C330B68 = dir;
    *(float **)0x8C330B64 = pos;
    *(float **)0x8C330B60 = out;
    p = *(float **)0x8C330B60 + 8;
    *--p = 0.0f;
    *--p = 0.0f;
    *--p = 0.0f;
    p--;
    if (*(int *)0x8C2AF1EC != 0) {
        *--p = 0.0f;
        *--p = 0.0f;
        *--p = 0.0f;
        *--p = 0.0f;
    } else {
        s = (float *)0x8C330C70;
        *--p = s[2];
        *--p = s[1];
        *--p = s[0];
        *--p = 0.0f;
    }
    if (flip != 0) {
        s = *(float **)0x8C330B68;
        v[0] = -s[0];
        v[1] = -s[1];
        v[2] = -s[2];
        *(float **)0x8C330B68 = v;
    }
    FUN_8c279f08();
    p = *(float **)0x8C330B60;
    *p = *(float *)0x8C35CD30 + *p;
    if (*(int *)0x8C32FE44 != 0) {
        z = (*(float **)0x8C330B64)[2];
        lo = *(float *)0x8C32FE34;
        if (z > lo) {
            p = *(float **)0x8C330B60;
            k = *p;
            if (*(float *)0x8C32FE38 > z) {
                k *= 1.0f + *(float *)0x8C32FE3C * -(z - lo);
            } else {
                k = 0.0f;
            }
            *p = k;
        }
    }
}
