/* manual: distance from a line (point, direction) to a plane (point, normal): when parallel, the distance of the line's point; otherwise 0, and the crossing point in out when asked */
int njIsParalellL2PL(float *, float *, float *);
float njDistanceP2PL(float *, float *, float *);

float njDistanceL2PL(float *line, float *plane, float *out)
{
    float p[3];
    float d;
    float num;
    float den;
    float t;

    if (njIsParalellL2PL(line, plane, out) != 0) {
        ((int *)p)[0] = ((int *)line)[0];
        ((int *)p)[1] = ((int *)line)[1];
        ((int *)p)[2] = ((int *)line)[2];
        return njDistanceP2PL(p, plane, out);
    }
    if (out != 0) {
        d = -(plane[3] * plane[0]) - plane[4] * plane[1] - plane[5] * plane[2];
        num = plane[4] * line[1];
        num += plane[3] * line[0];
        num += plane[5] * line[2];
        num += d;
        den = plane[4] * line[4];
        den += plane[3] * line[3];
        den += plane[5] * line[5];
        t = -num / den;
        out[0] = line[0] + t * line[3];
        out[1] = line[1] + t * line[4];
        out[2] = line[2] + t * line[5];
    }
    return 0.0f;
}
