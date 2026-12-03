int FUN_8c29876c(char *);

/* The argument's handle (its word at 4) handed to the getter at 8c29876c; the original keeps the argument on the stack meanwhile. */
int FUN_8c29b94e(char *a)
{
    return FUN_8c29876c(*(char **)(a + 4));
}
