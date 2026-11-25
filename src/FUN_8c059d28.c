/* manual: walks the list of 32-byte records up to the one of kind 0 and calls the maker of each record's kind (1..45)
   with the owner and the record */
void FUN_8c05a3a0(char *, int *);
void FUN_8c05a1c4(char *, int *);
void FUN_8c05a220(char *, int *);
void FUN_8c05a2a8(char *, int *);
void FUN_8c05a308(char *, int *);
void FUN_8c05a508(char *, int *);
void FUN_8c05a5c8(char *, int *);
void FUN_8c05a634(char *, int *);
void FUN_8c069ac8(char *, int *);
void FUN_8c069ae4(char *, int *);
void FUN_8c069b1c(char *, int *);
void FUN_8c069c64(char *, int *);
void FUN_8c069d3c(char *, int *);
void FUN_8c069d84(char *, int *);
void FUN_8c06b20c(char *, int *);
void FUN_8c05da08(char *, int *);
void FUN_8c069bc8(char *, int *);
void FUN_8c06be98(char *, int *);
void FUN_8c05a430(char *, int *);
void FUN_8c0cab50(char *, int *);
void FUN_8c0cab5c(char *, int *);
void thunk_FUN_8c0cac1c(char *, int *);
void FUN_8c0d12a8(char *, int *);
void FUN_8c0d131c(char *, int *);
void FUN_8c0d1340(char *, int *);
void FUN_8c0d135c(char *, int *);
void FUN_8c0d13ac(char *, int *);
void FUN_8c069d90(char *, int *);
void FUN_8c0db00c(char *, int *);
void FUN_8c0db0b0(char *, int *);
void FUN_8c0de2ec(char *, int *);
void FUN_8c0de344(char *, int *);
void FUN_8c0de374(char *, int *);
void FUN_8c0cab68(char *, int *);
void FUN_8c0cab74(char *, int *);
void FUN_8c069b50(char *, int *);
void FUN_8c05a4bc(char *, int *);
void thunk_FUN_8c0fd5e0(char *, int *);
void thunk_FUN_8c0fd62c(char *, int *);
void FUN_8c0d13f0(char *, int *);
void thunk_FUN_8c1001ec(char *, int *);
void thunk_FUN_8c100238(char *, int *);
void FUN_8c0d1454(char *, int *);
void FUN_8c0d1460(char *, int *);

void FUN_8c059d28(char *obj, int *entry)
{
    if (!entry) {
        return;
    }
    for (; *entry; entry += 8) {
        switch (*entry) {
        case 1:
            FUN_8c05a3a0(obj, entry);
            break;
        case 2:
            FUN_8c05a1c4(obj, entry);
            break;
        case 3:
            FUN_8c05a220(obj, entry);
            break;
        case 4:
            FUN_8c05a2a8(obj, entry);
            break;
        case 5:
            FUN_8c05a308(obj, entry);
            break;
        case 6:
            FUN_8c05a508(obj, entry);
            break;
        case 7:
            FUN_8c05a5c8(obj, entry);
            break;
        case 8:
            FUN_8c05a634(obj, entry);
            break;
        case 9:
            FUN_8c069ac8(obj, entry);
            break;
        case 10:
            FUN_8c069ae4(obj, entry);
            break;
        case 11:
            FUN_8c069b1c(obj, entry);
            break;
        case 12:
            FUN_8c069c64(obj, entry);
            break;
        case 13:
            FUN_8c069d3c(obj, entry);
            break;
        case 14:
            FUN_8c069d84(obj, entry);
            break;
        case 15:
            FUN_8c06b20c(obj, entry);
            break;
        case 16:
            FUN_8c05da08(obj, entry);
            break;
        case 17:
            FUN_8c069bc8(obj, entry);
            break;
        case 18:
            FUN_8c06be98(obj, entry);
            break;
        case 19:
            FUN_8c05a430(obj, entry);
            break;
        case 20:
            FUN_8c0cab50(obj, entry);
            break;
        case 21:
            FUN_8c0cab5c(obj, entry);
            break;
        case 22:
            thunk_FUN_8c0cac1c(obj, entry);
            break;
        case 23:
            FUN_8c0d12a8(obj, entry);
            break;
        case 24:
            FUN_8c0d131c(obj, entry);
            break;
        case 25:
            FUN_8c0d1340(obj, entry);
            break;
        case 26:
            FUN_8c0d135c(obj, entry);
            break;
        case 27:
            FUN_8c0d13ac(obj, entry);
            break;
        case 28:
            FUN_8c069d90(obj, entry);
            break;
        case 29:
            FUN_8c0db00c(obj, entry);
            break;
        case 30:
            FUN_8c0db0b0(obj, entry);
            break;
        case 31:
            FUN_8c0de2ec(obj, entry);
            break;
        case 32:
            FUN_8c0de344(obj, entry);
            break;
        case 33:
            FUN_8c0de374(obj, entry);
            break;
        case 34:
            FUN_8c0cab68(obj, entry);
            break;
        case 35:
            FUN_8c0cab74(obj, entry);
            break;
        case 36:
            FUN_8c069b50(obj, entry);
            break;
        case 38:
            FUN_8c05a4bc(obj, entry);
            break;
        case 39:
            thunk_FUN_8c0fd5e0(obj, entry);
            break;
        case 40:
            thunk_FUN_8c0fd62c(obj, entry);
            break;
        case 41:
            FUN_8c0d13f0(obj, entry);
            break;
        case 42:
            thunk_FUN_8c1001ec(obj, entry);
            break;
        case 43:
            thunk_FUN_8c100238(obj, entry);
            break;
        case 44:
            FUN_8c0d1454(obj, entry);
            break;
        case 45:
            FUN_8c0d1460(obj, entry);
            break;
        }
    }
}
