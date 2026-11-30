/* manual: walks the 81 lists at 8C20CA70 (52-byte records ending at -2 or less) and gives each type (0 to 34, 11 none) its handler at +44 and its flag at +40 */
void FUN_8c0f6224(void)
{
    int i;
    int *p;

    for (i = 0; i < 81; i++) {
        p = ((int **)0x8C20CA70)[i];
        if (p != 0) {
            while (*p > -2) {
                switch (*p) {
                case 0:
                    p[11] = 0x8C20D9A4;
                    p[10] |= 64;
                    break;
                case 1:
                    p[11] = 0x8C20DA3C;
                    p[10] |= 64;
                    break;
                case 2:
                    p[11] = 0x8C20DAD4;
                    p[10] |= 64;
                    break;
                case 3:
                    p[11] = 0x8C20DB6C;
                    p[10] |= 64;
                    break;
                case 4:
                    p[11] = 0x8C20DC04;
                    p[10] |= 64;
                    break;
                case 5:
                    p[11] = 0x8C20DC9C;
                    p[10] |= 64;
                    break;
                case 6:
                    p[11] = 0x8C20DD34;
                    p[10] |= 64;
                    break;
                case 7:
                    p[11] = 0x8C20DDCC;
                    p[10] |= 64;
                    break;
                case 8:
                    p[11] = 0x8C20DE64;
                    p[10] |= 64;
                    break;
                case 9:
                    p[11] = 0x8C20DEFC;
                    p[10] |= 64;
                    break;
                case 10:
                    p[11] = 0x8CC7E208;
                    p[10] |= 4;
                    break;
                case 12:
                    p[11] = 0x8C20FEF4;
                    p[10] |= 64;
                    break;
                case 13:
                    p[11] = 0x8C215FD4;
                    p[10] |= 64;
                    break;
                case 14:
                    p[11] = 0x8CC8F400;
                    p[10] |= 4;
                    break;
                case 15:
                    p[11] = 0x8CC92118;
                    p[10] |= 4;
                    break;
                case 16:
                    p[11] = 0x8CC95AE0;
                    p[10] |= 4;
                    break;
                case 17:
                    p[11] = 0x8C211F0C;
                    p[10] |= 64;
                    break;
                case 18:
                    p[11] = 0x8CC95C80;
                    p[10] |= 4;
                    break;
                case 19:
                    p[11] = 0x8C213F24;
                    p[10] |= 64;
                    break;
                case 20:
                    p[11] = 0x8CC9F278;
                    p[10] |= 4;
                    break;
                case 21:
                    p[11] = 0x8CCA2250;
                    p[10] |= 4;
                    break;
                case 22:
                    p[11] = 0x8CCA22B8;
                    p[10] |= 4;
                    break;
                case 23:
                    p[11] = 0x8CCD7060;
                    p[10] |= 4;
                    break;
                case 24:
                    p[11] = 0x8CCE5EE8;
                    p[10] |= 4;
                    break;
                case 25:
                    p[11] = 0x8C21606C;
                    p[10] |= 4;
                    break;
                case 26:
                    p[11] = 0x8CCE5F60;
                    p[10] |= 4;
                    break;
                case 27:
                    p[11] = 0x8CCF5F08;
                    p[10] |= 4;
                    break;
                case 28:
                    p[11] = 0x8CCF5FB0;
                    p[10] |= 4;
                    break;
                case 29:
                    p[11] = 0x8CCF75A8;
                    p[10] |= 4;
                    break;
                case 30:
                    p[11] = 0x8CCF7B30;
                    p[10] |= 4;
                    break;
                case 31:
                    p[11] = 0x8CCF8528;
                    p[10] |= 4;
                    break;
                case 32:
                    p[11] = 0x8C215F3C;
                    p[10] |= 64;
                    break;
                case 33:
                    p[11] = 0x8CCF85F8;
                    p[10] |= 4;
                    break;
                case 34:
                    p[11] = 0x8C216104;
                    p[10] |= 64;
                    break;
                }
                p += 13;
            }
        }
    }
}
