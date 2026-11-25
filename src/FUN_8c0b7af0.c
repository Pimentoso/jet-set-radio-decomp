/* manual: grows a sphere (x, y, z, radius) to take in another. The call returns the distance between them. Nothing happens when dst already holds src; src replaces dst when src holds it; otherwise the radius is half of (distance + both radii) and the centre moves toward src by (new radius - old) / distance */
float FUN_8c104968(float *, float *);

void FUN_8c0b7af0(float *dst, float *src)
{
    float d;
    float r;
    float t;

    d = FUN_8c104968(dst, src);
    if (dst[3] > d + src[3]) {
        return;
    }
    if (src[3] > d + dst[3]) {
        ((int *)dst)[0] = ((int *)src)[0];
        ((int *)dst)[1] = ((int *)src)[1];
        ((int *)dst)[2] = ((int *)src)[2];
        ((int *)dst)[3] = ((int *)src)[3];
        return;
    }
    r = (src[3] + (d + dst[3])) * 0.5f;
    t = (r - dst[3]) / d;
    dst[0] = (src[0] - dst[0]) * t + dst[0];
    dst[1] = (src[1] - dst[1]) * t + dst[1];
    dst[2] = (src[2] - dst[2]) * t + dst[2];
    dst[3] = r;
}
