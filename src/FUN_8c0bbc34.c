/* manual: lerps one three-int key into out: from the last argument's track when its flag bit 1 is set, else from the one before it when its is. A track is { a header (flags, ..., the keys at +8), key a, key b, t } and a key is 12 bytes */
int FUN_8c0c02d8(int, int, int, float);

void FUN_8c0bbc34(int unused, int out, int *second, int *first)
{
    int *h;

    h = (int *)first[0];
    if (h[0] & 2) {
        FUN_8c0c02d8(out, h[2] + first[1] * 12, h[2] + first[2] * 12, *(float *)(first + 3));
    } else {
        h = (int *)second[0];
        if (h[0] & 2) {
            FUN_8c0c02d8(out, h[2] + second[1] * 12, h[2] + second[2] * 12, *(float *)(second + 3));
        }
    }
}
