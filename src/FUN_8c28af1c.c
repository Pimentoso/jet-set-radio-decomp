/* manual: translates a pad's raw condition into the peripheral record: the two button bytes, then the two analog triggers made
   into digital bits with a press level (8C33B088) and a release level (8C33B089), each with its own held flag per port; all bits
   are inverted unless 8C33B084; then the analog values the record's support word (+4) asks for, sticks centred on 0 */
typedef struct {
    int a0;
    unsigned int support;
    unsigned int on;
    int a3[3];
    short r;
    short l;
    short x1;
    short y1;
    short x2;
    short y2;
} Rec;

void FUN_8c28af1c(Rec *out, char *work, int port)
{
    unsigned char *d;
    unsigned int on;
    unsigned char *held;

    d = (unsigned char *)(*(char **)(work + 8) + 8);
    on = d[0] | (d[1] << 8) | 0xFFFF0000;

    held = (unsigned char *)0x8C33B08A + port;
    if (d[3] >= *(unsigned char *)0x8C33B088) {
        on &= 0xFFFDFFFF;
        *held = 1;
    } else if (d[3] <= *(unsigned char *)0x8C33B089) {
        on |= 0x20000;
        *held = 0;
    } else if (*held != 0) {
        on &= 0xFFFDFFFF;
    }

    held = (unsigned char *)0x8C33B0A2 + port;
    if (d[2] >= *(unsigned char *)0x8C33B088) {
        on &= 0xFFFEFFFF;
        *held = 1;
    } else if (d[2] <= *(unsigned char *)0x8C33B089) {
        on |= 0x10000;
        *held = 0;
    } else if (*held != 0) {
        on &= 0xFFFEFFFF;
    }

    if (*(int *)0x8C33B084 == 0) {
        on ^= 0xFFFFFFFF;
    }
    out->on = on;
    out->r = (out->support & 0x10000) ? d[2] : 0;
    out->l = (out->support & 0x20000) ? d[3] : 0;
    out->x1 = (out->support & 0x40000) ? d[4] - 128 : 0;
    out->y1 = (out->support & 0x80000) ? d[5] - 128 : 0;
    out->x2 = (out->support & 0x100000) ? d[6] - 128 : 0;
    out->y2 = (out->support & 0x200000) ? d[7] - 128 : 0;
}
