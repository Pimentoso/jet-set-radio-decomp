/* manual: walks the 71 lists at 8C204F00 (52-byte records ending at -2 or less): types 1, 5, 12 and 13 get their handler at +44 and flag 4 at +40 and mark their type's slot at 8C2FEA40 with 0, type 16 marks 2, every other type 1 */
void FUN_8c0f5528(void)
{
    int i;
    int *p;
    int n;

    for (i = 0; i < 71; i++) {
        p = ((int **)0x8C204F00)[i];
        if (p != 0) {
            while (*p > -2) {
                n = *p;
                switch (n) {
                case 1:
                    p[11] = 0x8CC54544;
                    p[10] |= 4;
                    ((int *)0x8C2FEA40)[n] = 0;
                    break;
                case 5:
                    p[11] = 0x8CC545E8;
                    p[10] |= 4;
                    ((int *)0x8C2FEA40)[n] = 0;
                    break;
                case 12:
                    p[11] = 0x8CC56C58;
                    p[10] |= 4;
                    ((int *)0x8C2FEA40)[n] = 0;
                    break;
                case 13:
                    p[11] = 0x8CC592C8;
                    p[10] |= 4;
                    ((int *)0x8C2FEA40)[n] = 0;
                    break;
                case 16:
                    ((int *)0x8C2FEA40)[n] = 2;
                    break;
                default:
                    ((int *)0x8C2FEA40)[n] = 1;
                    break;
                }
                p += 13;
            }
        }
    }
}
