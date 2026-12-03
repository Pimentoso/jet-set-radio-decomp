/* manual: searches the FAT backwards for a free entry of drive n, first below the directory's own area, then over it; -1 when both fail */
int search_fat_backward(int, short, int, int);

int search_fat_dir(int n, short want)
{
    char *d;
    int *q;
    int top;
    int r;

    d = (char *)0x8C3407F8 + n * 0x148;
    q = *(int **)(d + 28);
    top = q[2] - q[4];
    r = search_fat_backward(n, want, top - q[6], top - 1);
    if (r > 0) {
        return r;
    }
    q = *(int **)(d + 28);
    r = search_fat_backward(n, want, q[7], q[7] + q[8] - 1);
    if (r > 0) {
        return r;
    }
    return -1;
}
