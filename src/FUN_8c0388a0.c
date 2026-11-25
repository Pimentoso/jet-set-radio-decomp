/* manual: walks the 114 lists at 8C109504 (records of 10 words, ended by a first word under -1) and, by each record's type
   (0 to 90), fills the per type tables: draw routine (8C2C5310), its number (8C2C51A4) and group (8C2C5038). Some types
   also set the record's word 8 from a global and flag bit 4 or 2 in word 7. An unlisted type gets no routine, -1 and 2 */
void FUN_8c0388a0(void)
{
    int i;
    int t;
    int *p;
    void **handler;
    int *size;
    int *kind;

    handler = (void **)0x8C2C5310;
    size = (int *)0x8C2C51A4;
    kind = (int *)0x8C2C5038;
    for (i = 0; i < 114; i++) {
        p = ((int **)0x8C109504)[i];
        if (p == 0) {
            continue;
        }
        while (p[0] > -2) {
            t = p[0];
            switch (t) {
            case 0:
                handler[t] = (void *)0x8C069D9C;
                size[t] = -1;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F84;
                p[7] |= 4;
                break;
            case 1:
                handler[t] = (void *)0x8C04CE7C;
                size[t] = -1;
                kind[t] = 0;
                break;
            case 2:
            case 6:
            case 10:
            case 11:
            case 13:
            case 14:
            case 16:
            case 22:
            case 34:
            case 43:
            case 64:
                handler[t] = (void *)0x8C057698;
                size[t] = 31;
                kind[t] = 1;
                break;
            case 3:
            case 12:
            case 20:
            case 21:
            case 90:
                handler[t] = (void *)0x8C0DF1A0;
                size[t] = 27;
                kind[t] = 1;
                break;
            case 4:
                handler[t] = (void *)0x8C0585EC;
                size[t] = 33;
                kind[t] = 0;
                break;
            case 5:
                handler[t] = (void *)0x8C04D420;
                size[t] = 35;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F7C;
                p[7] |= 4;
                break;
            case 7:
                handler[t] = (void *)0x8C09B5F8;
                size[t] = 8;
                kind[t] = 0;
                break;
            case 8:
                handler[t] = (void *)0x8C050C48;
                size[t] = 33;
                kind[t] = 0;
                break;
            case 9:
                handler[t] = (void *)0x8C06AB60;
                size[t] = -1;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F88;
                p[7] |= 4;
                break;
            case 15:
            case 35:
            case 36:
            case 62:
            case 63:
            case 65:
            case 70:
            case 88:
            case 89:
                handler[t] = (void *)0x8C0DF1A0;
                size[t] = 31;
                kind[t] = 1;
                break;
            case 17:
                handler[t] = (void *)0x8C05A7D8;
                size[t] = 37;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F90;
                p[7] |= 4;
                break;
            case 18:
                handler[t] = (void *)0x8C0EB718;
                size[t] = 35;
                kind[t] = 0;
                p[8] = *(int *)0x8C108FA0;
                p[7] |= 4;
                break;
            case 19:
                handler[t] = (void *)0x8C0A5288;
                size[t] = 33;
                kind[t] = 0;
                break;
            case 23:
            case 24:
            case 25:
            case 26:
                handler[t] = (void *)0x8C057698;
                size[t] = 30;
                kind[t] = 1;
                break;
            case 27:
            case 28:
            case 29:
            case 66:
                handler[t] = (void *)0x8C057698;
                size[t] = 31;
                kind[t] = 1;
                break;
            case 30:
                handler[t] = (void *)0x8C0E2A1C;
                size[t] = 33;
                kind[t] = 0;
                p[8] = *(int *)0x8C108FA8;
                p[7] |= 2;
                break;
            case 37:
            case 38:
            case 39:
            case 40:
            case 41:
                handler[t] = (void *)0x8C04A30C;
                size[t] = 28;
                kind[t] = 0;
                break;
            case 42:
                handler[t] = (void *)0x8C05C918;
                size[t] = -1;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F8C;
                p[7] |= 4;
                break;
            case 58:
                handler[t] = (void *)0x8C05C918;
                size[t] = 39;
                kind[t] = 0;
                p[8] = *(int *)0x8C108FA4;
                p[7] |= 4;
                break;
            case 59:
            case 60:
                handler[t] = (void *)0x8C0EAE3C;
                size[t] = 31;
                kind[t] = 0;
                break;
            case 61:
                handler[t] = (void *)0x8C057698;
                size[t] = 28;
                kind[t] = 1;
                break;
            case 67:
                handler[t] = (void *)0x8C057698;
                size[t] = 27;
                kind[t] = 1;
                break;
            case 76:
                handler[t] = (void *)0x8C05A7D8;
                size[t] = 39;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F9C;
                p[7] |= 4;
                break;
            case 85:
                handler[t] = (void *)0x8C05A7D8;
                size[t] = 39;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F94;
                p[7] |= 4;
                break;
            case 86:
                handler[t] = (void *)0x8C05A7D8;
                size[t] = 39;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F98;
                p[7] |= 4;
                break;
            case 87:
                handler[t] = (void *)0x8C05A7D8;
                size[t] = 39;
                kind[t] = 0;
                p[8] = *(int *)0x8C108F90;
                p[7] |= 4;
                break;
            default:
                if (t >= 0 && t < 91) {
                    handler[t] = 0;
                    size[t] = -1;
                    kind[t] = 2;
                }
                break;
            }
            p += 10;
        }
    }
}
