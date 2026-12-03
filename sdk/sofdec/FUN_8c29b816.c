int FUN_8c29b7dc(char *);
int FUN_8c29b418(char *);

int FUN_8c29b816(char *a)
{
    if (a[1] == 2) {
        return FUN_8c29b7dc(a);
    }
    if (a[1] == 1) {
        return FUN_8c29b418(a);
    }
    return a[1];
}
