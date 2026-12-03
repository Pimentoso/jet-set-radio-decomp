/* manual: the chained handler of event group 54 (of code >> 4): masks to level 4 and passes every pending and enabled bit on, the seven of the first status pair as 0xA00 + 32 * bit, or, when none, the four of the second pair as 0xB00 + 32 * bit */
extern void _builtin_set_imask(int);
int syChainMasterHandler(int);

void syChainClx1Handler(short code)
{
    unsigned int pending;
    int i;

    switch (code >> 4) {
    case 54:
        _builtin_set_imask(4);
        /* status first, then mask: one read per statement keeps the order */
        pending = *(volatile unsigned int *)0xA05F6900;
        pending &= *(volatile unsigned int *)0xA05F6920;
        pending >>= 12;
        if (pending != 0) {
            for (i = 0; (1 << i) != 128; i++) {
                if (pending & (1 << i)) {
                    syChainMasterHandler(i * 32 + 0xA00);
                }
            }
        } else {
            pending = *(volatile unsigned int *)0xA05F6904;
            pending &= *(volatile unsigned int *)0xA05F6924;
            for (i = 0; (1 << i) != 16; i++) {
                if (pending & (1 << i)) {
                    syChainMasterHandler(i * 32 + 0xB00);
                }
            }
        }
        break;
    }
}
