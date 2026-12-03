/* manual: the line two planes cross along. a and b are planes (a point, then a normal); out gets a point of the line (words
   0..2, the three plane equations solved by Cramer's rule) and its direction (3..5, the cross product of the normals); returns
   0. When FUN_8c277358 is not 0 (they do not cross), out is zeroed and the distance of a's point from b is returned */
int FUN_8c277358(float *, float *);
float njDistanceP2PL(float *, float *, int);

float FUN_8c274280(float *a, float *b, float *out)
{
    float pt[3];
    float ax;
    float ay;
    float az;
    float bx;
    float by;
    float bz;
    float nx;
    float ny;
    float nz;
    float da;
    float db;
    float dn;
    float inv;
    float aybz;
    float azby;
    float aznyy;
    float azbx;
    float aybx;
    float axny;
    float daby;
    float aydb;
    float dany;
    float det;
    float dabz;
    float axdb;
    float azdn;
    float azdb;
    float dabx;
    float axdn;
    float x;
    float y;
    float z;

    if (FUN_8c277358(a, b) != 0) {
        pt[0] = a[0];
        pt[1] = a[1];
        pt[2] = a[2];
        if (out != 0) {
            out[0] = 0.0f;
            out[1] = 0.0f;
            out[2] = 0.0f;
            out[3] = 0.0f;
            out[4] = 0.0f;
            out[5] = 0.0f;
        }
        return njDistanceP2PL(pt, b, 0);
    }
    if (out != 0) {
        out[3] = a[4] * b[5] - a[5] * b[4];
        out[4] = a[5] * b[3] - a[3] * b[5];
        out[5] = a[3] * b[4] - a[4] * b[3];
        ax = a[3];
        ay = a[4];
        az = a[5];
        da = ay * a[1];
        da += a[0] * ax;
        da += a[2] * az;
        bx = b[3];
        by = b[4];
        bz = b[5];
        db = by * b[1];
        db += bx * b[0];
        db += b[2] * bz;
        nx = out[3];
        ny = out[4];
        nz = out[5];
        dn = ny * b[1];
        dn += nx * b[0];
        dn += b[2] * nz;

        aybz = ay * bz;
        azby = az * by;
        aznyy = az * ny;
        azbx = az * bx;
        axny = ax * ny;
        aybx = ay * bx;

        det = (ay * bz) * nx;
        det += nz * (ax * by);
        det += bx * aznyy;
        det -= azby * nx;
        det -= aybx * nz;
        det -= axny * bz;
        inv = 1.0f / det;

        daby = da * by;
        x = aybz * dn;
        x += nz * daby;
        x += db * aznyy;
        x -= azby * dn;
        aydb = ay * db;
        x -= aydb * nz;
        dany = da * ny;
        x -= dany * bz;

        dabz = da * bz;
        axdb = ax * db;
        azdn = az * dn;
        azdb = az * db;
        dabx = da * bx;
        axdn = ax * dn;
        y = dabz * nx;
        y += nz * axdb;
        y += bx * azdn;
        y -= azdb * nx;
        y -= dabx * nz;
        y -= axdn * bz;

        z = aydb * nx;
        z += dn * (ax * by);
        z += bx * dany;
        z -= daby * nx;
        z -= aybx * dn;
        z -= axny * db;

        out[0] = inv * x;
        out[1] = inv * y;
        out[2] = inv * z;
    }
    return 0.0f;
}
