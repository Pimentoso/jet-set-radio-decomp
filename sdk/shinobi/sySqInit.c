int syMmuAddEntry(int, int, int);

/* manual: with address translation on (bit 0 of MMUCR, FF000010), maps the store queues in 1 MB pages over main RAM (0C000000 to
   0D000000 at E0000000, entries at 8C33E330) and over the TA FIFOs (10000000 to 10800000 at E1000000: the eight polygon pages and
   the YUV page after them, entries from 8C33E370) */
void sySqInit(void)
{
    unsigned int at;
    int n;

    if ((*(volatile unsigned int *)0xFF000010 & 1) != 1)
        return;
    for (n = 0, at = 0; 0x0C000000 + at < 0x0D000000; at += 0x100000, n++)
        ((int *)0x8C33E330)[n] = syMmuAddEntry(0x0C000000 + at, 0xE0000000 + at, 4);
    for (n = 0, at = 0; 0x10000000 + at <= 0x10800000; at += 0x100000, n++)
        ((int *)0x8C33E370)[n] = syMmuAddEntry(0x10000000 + at, 0xE1000000 + at, 4);
}
