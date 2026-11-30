/* manual: runs a script of 20-byte commands from p: operations 3 to 98 go to their group's handler, 1 and 2 end it and
   return that command, 99 and 100 return the handler's answer when it gives one; any other operation hangs */
void FUN_8c0cbde0(int *);
void FUN_8c0cbee4(int *);
void FUN_8c0cbf9c(int *);
void FUN_8c0cbffc(int *);
void FUN_8c0cc108(int *);
void FUN_8c0cc244(int *);
void FUN_8c0cc378(int *);
void FUN_8c0cc49c(int *);
void FUN_8c0cc5b0(int *);
void FUN_8c0cc778(int *);
void FUN_8c0cc5cc(int *);
void FUN_8c0cc610(int *);
void FUN_8c0cc640(int *);
void FUN_8c0cc684(int *);
void FUN_8c0cc734(int *);
int *FUN_8c0cc7a8(int *);

int *FUN_8c0cbb30(int *p)
{
    int *r;

    for (;; p += 5) {
        switch (*p) {
        case 1:
        case 2:
            return p;
        case 3:
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            FUN_8c0cbde0(p);
            break;
        case 12:
        case 13:
        case 14:
        case 15:
        case 16:
        case 17:
        case 18:
        case 19:
            FUN_8c0cbee4(p);
            break;
        case 20:
        case 21:
        case 22:
        case 23:
            FUN_8c0cbf9c(p);
            break;
        case 24:
        case 25:
        case 26:
        case 27:
        case 28:
        case 29:
        case 30:
        case 31:
            FUN_8c0cbffc(p);
            break;
        case 32:
        case 33:
        case 34:
        case 35:
        case 36:
        case 37:
        case 38:
        case 39:
        case 40:
        case 41:
        case 42:
        case 43:
        case 44:
            FUN_8c0cc108(p);
            break;
        case 45:
        case 46:
        case 47:
        case 48:
        case 49:
        case 50:
        case 51:
        case 52:
        case 53:
        case 54:
        case 55:
        case 56:
            FUN_8c0cc244(p);
            break;
        case 57:
        case 58:
        case 59:
        case 60:
        case 61:
        case 62:
        case 63:
        case 64:
        case 65:
        case 66:
        case 67:
        case 68:
            FUN_8c0cc378(p);
            break;
        case 69:
        case 70:
        case 71:
        case 72:
        case 73:
        case 74:
        case 75:
        case 76:
        case 77:
        case 78:
        case 79:
            FUN_8c0cc49c(p);
            break;
        case 80:
            FUN_8c0cc5b0(p);
            break;
        case 81:
        case 82:
            FUN_8c0cc778(p);
            break;
        case 83:
        case 84:
        case 85:
            FUN_8c0cc5cc(p);
            break;
        case 86:
        case 87:
            FUN_8c0cc610(p);
            break;
        case 88:
        case 89:
        case 90:
            FUN_8c0cc640(p);
            break;
        case 91:
        case 92:
        case 93:
        case 94:
        case 95:
            FUN_8c0cc684(p);
            break;
        case 96:
        case 97:
        case 98:
            FUN_8c0cc734(p);
            break;
        case 99:
        case 100:
            r = FUN_8c0cc7a8(p);
            if (r != 0) {
                return r;
            }
            break;
        default:
            for (;;) {
            }
        }
    }
}
