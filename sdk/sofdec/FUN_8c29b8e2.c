int FUN_8c29870a(char *);

/* The argument's handle (its word at 4) handed to the getter at 8c29870a; the original keeps the argument on the stack meanwhile. */
int FUN_8c29b8e2(char *a)
{
    return FUN_8c29870a(*(char **)(a + 4));
}
