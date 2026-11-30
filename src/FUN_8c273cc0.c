/* manual: the shortest segment between two lines (a, b: a point, then a direction). q gets the point on a, c the point on b and
   the length between them is returned. When FUN_8c277220 is not 0 (parallel lines) q is a's point and c comes from
   FUN_8c27409c. Else the two planes that hold the lines and their common normal are crossed (FUN_8c274280), and the point of
   a is found on the axis pair whose determinant is above 0.025 */
int FUN_8c277220(float *, float *);
float FUN_8c27409c(float *, float *, float *);
float FUN_8c274194(float *, float *);
float FUN_8c274280(float *, float *, float *);
float FUN_8c27d824(float);
int FUN_8c27a468(float *, float *, int);

extern float _builtin_fabsf(float);

float FUN_8c273cc0(float *a, float *b, float *q, float *c)
{
    float pa[6];
    float pb[6];
    float line[6];
    float on_a[3];
    float on_b[3];
    float x;
    float y;
    float z;
    float len;
    float k;
    float den;
    float num;
    float t;
    float dist;

    if (FUN_8c277220(a, b) != 0) {
        if (q != 0) {
            q[0] = a[0];
            q[1] = a[1];
            q[2] = a[2];
        }
        pa[3] = a[0];
        pa[4] = a[1];
        pa[5] = a[2];
        return FUN_8c27409c(&pa[3], b, c);
    }
    pa[0] = a[0];
    pa[1] = a[1];
    pa[2] = a[2];
    pa[3] = a[4] * b[5] - a[5] * b[4];
    pa[4] = a[5] * b[3] - a[3] * b[5];
    pa[5] = a[3] * b[4] - a[4] * b[3];
    x = pa[3];
    y = pa[4];
    z = pa[5];
    len = y * y;
    len += x * x;
    len += z * z;
    k = 1.0f / FUN_8c27d824(len);
    pa[3] *= k;
    pa[4] *= k;
    pa[5] *= k;
    pb[0] = b[0];
    pb[1] = b[1];
    pb[2] = b[2];
    pb[3] = pa[4] * b[5] - pa[5] * b[4];
    pb[4] = pa[5] * b[3] - pa[3] * b[5];
    pb[5] = pa[3] * b[4] - pa[4] * b[3];
    x = pb[3];
    y = pb[4];
    z = pb[5];
    len = y * y;
    len += x * x;
    len += z * z;
    k = 1.0f / FUN_8c27d824(len);
    pb[3] *= k;
    pb[4] *= k;
    pb[5] *= k;
    FUN_8c274280(pa, pb, line);

    den = -(a[3] * line[4]);
    den += line[3] * a[4];
    if (_builtin_fabsf(den) > 0.025f) {
        num = -((line[0] - a[0]) * line[4]);
        num += line[3] * (line[1] - a[1]);
    } else {
        den = -(a[4] * line[5]);
        den += line[4] * a[5];
        if (_builtin_fabsf(den) > 0.025f) {
            num = -((line[1] - a[1]) * line[5]);
            num += line[4] * (line[2] - a[2]);
        } else {
            den = -(a[3] * line[5]);
            den += line[3] * a[5];
            num = -((line[0] - a[0]) * line[5]);
            num += line[3] * (line[2] - a[2]);
        }
    }
    t = num / den;
    on_a[0] = a[0] + t * a[3];
    on_a[1] = a[1] + t * a[4];
    on_a[2] = a[2] + t * a[5];
    FUN_8c27409c(on_a, b, on_b);
    dist = FUN_8c274194(on_a, on_b);
    if (q != 0 && c != 0) {
        FUN_8c27a468(q, on_a, 3);
        FUN_8c27a468(c, on_b, 3);
    }
    return dist;
}
