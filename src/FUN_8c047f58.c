/* manual: when the object is in range, scales its alpha list (count at +0x2EC, values at +0x24C, factor at +0x2F4) into
   colours and draws the points */
int FUN_8c0ca810(char *, float, float);
void FUN_8c275968(void *, int, int);

void FUN_8c047f58(char *o)
{
    struct {
        unsigned int colour[40];
        struct {
            char *pos;
            unsigned int *colour;
            int zero;
            int n;
        } s;
    } l;
    unsigned int i;

    if (FUN_8c0ca810(o + 0x6C, 100.0f, 500.0f)) {
        for (i = 0; i < *(unsigned int *)(o + 0x2EC); i++) {
            l.colour[i] = ((unsigned int)(*(int *)(o + 0x24C + i * 4) * *(int *)(o + 0x2F4)) >> 8) << 24;
        }
        l.s.pos = o + 0x6C;
        l.s.colour = l.colour;
        l.s.zero = 0;
        l.s.n = *(int *)(o + 0x2EC);
        FUN_8c275968(&l.s, *(int *)(o + 0x2EC), 96);
    }
}
