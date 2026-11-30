/* manual: picks the number of the voice line for the current situation (stage, mode, sub-mode, a random pick kept at the
   speaker object) and plays it; the cases that only speak in one scene return without a call */
char *_jtActionGet(int);
int FUN_8c042304(void);
int FUN_8c0b2b3c(char *);
int FUN_8c013e94(int, int);
void FUN_8c02d5bc(int);

void FUN_8c02d7ec(void)
{
    char *act;
    char *b;
    char *c;
    int v;
    int n;
    int odd;
    int id;

    act = _jtActionGet(0x298);
    b = _jtActionGet(0x297);
    c = _jtActionGet(6);
    *(int *)(b + 0x90) = *(int *)(b + 0x7C);
    *(int *)(b + 0x94) = *(int *)(b + 0x80);
    *(int *)(b + 0x98) = *(int *)(b + 0x84);
    *(int *)(b + 0x7C) = *(int *)(c + 0x7C);
    *(int *)(b + 0x80) = *(int *)(c + 0x80);
    *(int *)(b + 0x84) = FUN_8c042304();
    *(int *)(act + 0xE4) = FUN_8c0b2b3c(act);
    v = *(int *)(act + 0xE4);
    odd = v & 1;
    n = FUN_8c013e94(v, 21);
    if (*(int *)(b + 0x7C) != *(int *)(b + 0x90) || *(int *)(b + 0x80) != *(int *)(b + 0x94)) {
        *(int *)(act + 0x84) = 0;
    }
    if (*(int *)(act + 0x84) == 0) {
        switch (odd) {
        case 0:
            *(int *)(act + 0x84) = 1;
            break;
        case 1:
            *(int *)(act + 0x84) = 2;
            break;
        }
    }
    switch (*(int *)(b + 0x84)) {
    case 0:
        switch (*(int *)(b + 0x7C)) {
        case 0:
            switch (*(int *)(b + 0x80)) {
            case 0:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 5;
                    break;
                case 2:
                case 3:
                    id = 6;
                    break;
                }
                break;
            case 1:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 7;
                    break;
                case 2:
                case 3:
                    id = 8;
                    break;
                }
                break;
            case 2:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 9;
                    break;
                case 2:
                case 3:
                    id = 10;
                    break;
                }
                break;
            case 3:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 11;
                    break;
                case 2:
                case 3:
                    id = 12;
                    break;
                }
                break;
            case 4:
                switch (n) {
                case 0:
                    id = 176;
                    break;
                case 1:
                    id = 177;
                    break;
                case 2:
                    id = 178;
                    break;
                case 3:
                    id = 179;
                    break;
                case 4:
                    id = 180;
                    break;
                case 5:
                    id = 181;
                    break;
                case 6:
                    id = 182;
                    break;
                case 7:
                    id = 183;
                    break;
                case 8:
                    id = 184;
                    break;
                case 9:
                    id = 185;
                    break;
                case 10:
                    id = 186;
                    break;
                case 11:
                    id = 187;
                    break;
                case 12:
                    id = 188;
                    break;
                case 13:
                    id = 189;
                    break;
                case 14:
                    id = 190;
                    break;
                case 15:
                    id = 190;
                    break;
                case 16:
                    id = 192;
                    break;
                case 17:
                    id = 193;
                    break;
                case 18:
                    id = 194;
                    break;
                case 19:
                    id = 195;
                    break;
                case 20:
                    id = 196;
                    break;
                default:
                    id = 176;
                    break;
                }
                break;
            case 7:
            case 8:
            case 9:
                switch (n) {
                case 0:
                    id = 32;
                    break;
                case 1:
                    id = 33;
                    break;
                case 2:
                    id = 34;
                    break;
                case 3:
                    id = 35;
                    break;
                case 4:
                    id = 36;
                    break;
                case 5:
                    id = 37;
                    break;
                case 6:
                    id = 38;
                    break;
                case 7:
                    id = 39;
                    break;
                case 8:
                    id = 40;
                    break;
                case 9:
                    id = 41;
                    break;
                case 10:
                    id = 42;
                    break;
                case 11:
                    id = 43;
                    break;
                case 12:
                    id = 44;
                    break;
                case 13:
                    id = 45;
                    break;
                case 14:
                    id = 46;
                    break;
                case 15:
                    id = 163;
                    break;
                case 16:
                    id = 164;
                    break;
                case 17:
                    id = 165;
                    break;
                case 18:
                    id = 166;
                    break;
                case 19:
                    id = 167;
                    break;
                case 20:
                    id = 168;
                    break;
                default:
                    id = 32;
                    break;
                }
                break;
            default:
                id = 5;
                break;
            }
            break;
        case 1:
            switch (*(int *)(b + 0x80)) {
            case 0:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 13;
                    break;
                case 2:
                case 3:
                    id = 14;
                    break;
                }
                break;
            case 1:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 15;
                    break;
                case 2:
                case 3:
                    id = 16;
                    break;
                }
                break;
            case 2:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 17;
                    break;
                case 2:
                case 3:
                    id = 18;
                    break;
                }
                break;
            case 3:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 19;
                    break;
                case 2:
                case 3:
                    id = 20;
                    break;
                }
                break;
            case 4:
                if (*(int *)(b + 0x74) == 29 || *(int *)(b + 0x74) == 30) {
                    return;
                }
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 29;
                    break;
                case 2:
                case 3:
                    id = 30;
                    break;
                }
                break;
            case 7:
            case 8:
            case 9:
                switch (n) {
                case 0:
                    id = 32;
                    break;
                case 1:
                    id = 33;
                    break;
                case 2:
                    id = 34;
                    break;
                case 3:
                    id = 35;
                    break;
                case 4:
                    id = 36;
                    break;
                case 5:
                    id = 37;
                    break;
                case 6:
                    id = 38;
                    break;
                case 7:
                    id = 39;
                    break;
                case 8:
                    id = 40;
                    break;
                case 9:
                    id = 41;
                    break;
                case 10:
                    id = 42;
                    break;
                case 11:
                    id = 43;
                    break;
                case 12:
                    id = 44;
                    break;
                case 13:
                    id = 45;
                    break;
                case 14:
                    id = 46;
                    break;
                case 15:
                    id = 163;
                    break;
                case 16:
                    id = 164;
                    break;
                case 17:
                    id = 165;
                    break;
                case 18:
                    id = 166;
                    break;
                case 19:
                    id = 167;
                    break;
                case 20:
                    id = 168;
                    break;
                default:
                    id = 32;
                    break;
                }
                break;
            default:
                id = 5;
                break;
            }
            break;
        case 2:
            switch (*(int *)(b + 0x80)) {
            case 0:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 21;
                    break;
                case 2:
                case 3:
                    id = 22;
                    break;
                }
                break;
            case 1:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 23;
                    break;
                case 2:
                case 3:
                    id = 24;
                    break;
                }
                break;
            case 2:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 25;
                    break;
                case 2:
                case 3:
                    id = 26;
                    break;
                }
                break;
            case 3:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 27;
                    break;
                case 2:
                case 3:
                    id = 28;
                    break;
                }
                break;
            case 4:
                if (*(int *)(b + 0x74) == 29 || *(int *)(b + 0x74) == 30) {
                    return;
                }
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 29;
                    break;
                case 2:
                case 3:
                    id = 30;
                    break;
                }
                break;
            case 7:
            case 8:
            case 9:
                switch (n) {
                case 0:
                    id = 32;
                    break;
                case 1:
                    id = 33;
                    break;
                case 2:
                    id = 34;
                    break;
                case 3:
                    id = 35;
                    break;
                case 4:
                    id = 36;
                    break;
                case 5:
                    id = 37;
                    break;
                case 6:
                    id = 38;
                    break;
                case 7:
                    id = 39;
                    break;
                case 8:
                    id = 40;
                    break;
                case 9:
                    id = 41;
                    break;
                case 10:
                    id = 42;
                    break;
                case 11:
                    id = 43;
                    break;
                case 12:
                    id = 44;
                    break;
                case 13:
                    id = 45;
                    break;
                case 14:
                    id = 46;
                    break;
                case 15:
                    id = 163;
                    break;
                case 16:
                    id = 164;
                    break;
                case 17:
                    id = 165;
                    break;
                case 18:
                    id = 166;
                    break;
                case 19:
                    id = 167;
                    break;
                case 20:
                    id = 168;
                    break;
                default:
                    id = 32;
                    break;
                }
                break;
            default:
                id = 21;
                break;
            }
            break;
        case 3:
            id = 31;
            break;
        case 4:
            switch (*(int *)(b + 0x80)) {
            case 0:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 120;
                    break;
                case 2:
                case 3:
                    id = 121;
                    break;
                }
                break;
            case 1:
            case 2:
            case 3:
                switch (n) {
                case 0:
                    id = 32;
                    break;
                case 1:
                    id = 33;
                    break;
                case 2:
                    id = 34;
                    break;
                case 3:
                    id = 35;
                    break;
                case 4:
                    id = 36;
                    break;
                case 5:
                    id = 37;
                    break;
                case 6:
                    id = 38;
                    break;
                case 7:
                    id = 39;
                    break;
                case 8:
                    id = 40;
                    break;
                case 9:
                    id = 41;
                    break;
                case 10:
                    id = 42;
                    break;
                case 11:
                    id = 43;
                    break;
                case 12:
                    id = 44;
                    break;
                case 13:
                    id = 45;
                    break;
                case 14:
                    id = 46;
                    break;
                case 15:
                    id = 163;
                    break;
                case 16:
                    id = 164;
                    break;
                case 17:
                    id = 165;
                    break;
                case 18:
                    id = 166;
                    break;
                case 19:
                    id = 167;
                    break;
                case 20:
                    id = 168;
                    break;
                default:
                    id = 32;
                    break;
                }
                break;
            default:
                id = 120;
                break;
            }
            break;
        case 5:
            switch (*(int *)(b + 0x80)) {
            case 0:
                switch (*(int *)(act + 0x84)) {
                case 1:
                case 4:
                    id = 122;
                    break;
                case 2:
                case 3:
                    id = 123;
                    break;
                }
                break;
            case 1:
            case 2:
            case 3:
                switch (n) {
                case 0:
                    id = 32;
                    break;
                case 1:
                    id = 33;
                    break;
                case 2:
                    id = 34;
                    break;
                case 3:
                    id = 35;
                    break;
                case 4:
                    id = 36;
                    break;
                case 5:
                    id = 37;
                    break;
                case 6:
                    id = 38;
                    break;
                case 7:
                    id = 39;
                    break;
                case 8:
                    id = 40;
                    break;
                case 9:
                    id = 41;
                    break;
                case 10:
                    id = 42;
                    break;
                case 11:
                    id = 43;
                    break;
                case 12:
                    id = 44;
                    break;
                case 13:
                    id = 45;
                    break;
                case 14:
                    id = 46;
                    break;
                case 15:
                    id = 163;
                    break;
                case 16:
                    id = 164;
                    break;
                case 17:
                    id = 165;
                    break;
                case 18:
                    id = 166;
                    break;
                case 19:
                    id = 167;
                    break;
                case 20:
                    id = 168;
                    break;
                default:
                    id = 32;
                    break;
                }
                break;
            default:
                id = 122;
                break;
            }
            break;
        }
        break;
    case 1:
        id = 50;
        break;
    case 2:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 51;
        break;
    case 3:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 52;
        break;
    case 4:
        id = 71;
        break;
    case 5:
        id = 53;
        break;
    case 6:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 54;
        break;
    case 7:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 55;
        break;
    case 8:
        id = 68;
        break;
    case 9:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 69;
        break;
    case 10:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 70;
        break;
    case 11:
        id = 59;
        break;
    case 12:
        id = 65;
        break;
    case 13:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 66;
        break;
    case 14:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 67;
        break;
    case 15:
        id = 56;
        break;
    case 16:
        id = 62;
        break;
    case 17:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 63;
        break;
    case 18:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 64;
        break;
    case 19:
        id = 47;
        break;
    case 20:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 48;
        break;
    case 21:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 49;
        break;
    case 22:
        id = 124;
        break;
    case 23:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 125;
        break;
    case 24:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 126;
        break;
    case 25:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 72;
        break;
    case 26:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 73;
        break;
    case 27:
        id = 127;
        break;
    case 28:
        id = 128;
        break;
    case 29:
        if (*(int *)(b + 0x78) != 25) {
            return;
        }
        id = 129;
        break;
    default:
        id = 5;
        break;
    }
    FUN_8c02d5bc(id);
}
