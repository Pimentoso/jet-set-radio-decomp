/* manual: distance from a point to a plane or line given as a point and a vector (+0 and +12): with out, the foot (base + vector * t) is stored and the distance measured from it; without, from the point moved back by vector * t to the base. 0 when the squared distance is under the limit at 8C27418C, else its square root */
float FUN_8c27d824(float);

float FUN_8c27409c(float *p, float *q, float *out)
{
    float nx;
    float ny;
    float nz;
    float dx;
    float dy;
    float dz;
    float dot;
    float len;
    float t;
    float x;
    float y;
    float z;
    float d;

    nx = q[3];
    ny = q[4];
    dy = p[1] - q[1];
    nz = q[5];
    dx = p[0] - q[0];
    dot = ny * dy;
    dz = p[2] - q[2];
    dot += nx * dx;
    len = ny * ny;
    dot += nz * dz;
    len += nx * nx;
    len += nz * nz;
    t = dot / len;
    if (out != 0) {
        out[0] = q[0] + t * q[3];
        out[1] = q[1] + t * q[4];
        out[2] = q[2] + t * q[5];
        y = p[1] - out[1];
        x = p[0] - out[0];
        d = y * y;
        d += x * x;
        z = p[2] - out[2];
        d += z * z;
    } else {
        x = p[0] - q[3] * t - q[0];
        y = p[1] - q[4] * t - q[1];
        z = p[2] - q[5] * t - q[2];
        d = y * y;
        d += x * x;
        d += z * z;
    }
    if (*(float *)0x8C27418C > d) {
        return 0.0f;
    }
    return FUN_8c27d824(d);
}
