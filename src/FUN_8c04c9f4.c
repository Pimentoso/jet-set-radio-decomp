/* manual: a point on a path at time t. The call turns t into a key index (as a float); x and z of that key and the next (16 bytes a key, at +4 and +8 of **path) are blended by the fraction, z negated, and sent with height 100 and colour ff000000 */
float FUN_8c013708(int, int *, float);
int FUN_8c04cddc(int, int, float, float, float);

void FUN_8c04c9f4(int o, int **path, float t)
{
    int i;
    float *k;
    float a;
    float x;
    float z;
    float u;
    float v;

    i = (int)FUN_8c013708(o, (int *)path, t);
    k = (float *)(**path + i * 16);
    a = t - (float)i;
    x = k[1] * (1.0f - a);
    u = k[5] * a;
    x += u;
    z = k[2] * (1.0f - a);
    v = k[6] * a;
    z += v;
    FUN_8c04cddc(o, 0xFF000000, x, -z, 100.0f);
}
