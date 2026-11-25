/* manual: draws list i of 8C20C560 (40-byte records ending at -2 or less, negative types skipped): past list 0 only the records the clip test passes (one test for types 0 to 3, another for the rest). The type picks the model and textures, the second pair when the distance is not under the square of *8C20D7B0; then translate, rotate and draw */
int FUN_8c0c3efc(float, float);
int FUN_8c0c3ed4(float, float);
float FUN_8c0c35b8(float *);
int njSetTexture(int);
int njPushMatrix(int);
int jtTranslate(float, float, float);
int njRotateXYZ(int, int, int, int);
int FUN_8c0ca8a4(int, float);
int njPopMatrix(int);

void FUN_8c0f6630(int i)
{
    int *p;
    int n;
    int model;
    int tex;
    float k;
    float d;

    p = ((int **)0x8C20C560)[i];
    if (p == 0) {
        return;
    }
    while (*p > -2) {
        n = *p;
        if (n < 0) {
            p += 10;
            continue;
        }
        if (i != 0) {
            if (n == 0 || n == 1 || n == 2 || n == 3) {
                if (FUN_8c0c3efc(((float *)p)[1], ((float *)p)[3]) == 0) {
                    p += 10;
                    continue;
                }
            } else {
                if (FUN_8c0c3ed4(((float *)p)[1], ((float *)p)[3]) == 0) {
                    p += 10;
                    continue;
                }
            }
        }
        model = ((int *)0x8C20CBB4)[n];
        tex = ((int *)0x8C20CC98)[n];
        d = FUN_8c0c35b8((float *)(p + 1));
        k = *(float *)0x8C20D7B0;
        if (!(k * k > d)) {
            model = ((int *)0x8C20CD7C)[n];
            tex = ((int *)0x8C20CE60)[n];
        }
        njSetTexture(tex);
        njPushMatrix(0);
        jtTranslate(((float *)p)[1], ((float *)p)[2], ((float *)p)[3]);
        njRotateXYZ(0, p[4], p[5], p[6]);
        FUN_8c0ca8a4(model, *(float *)0x8C20D7C0);
        njPopMatrix(1);
        p += 10;
    }
}
