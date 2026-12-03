int FUN_8c298774(char *);

/* The argument's handle (its word at 4) handed to the getter at 8c298774; the original keeps the argument on the stack meanwhile. */
int FUN_8c29b966(char *a)
{
    return FUN_8c298774(*(char **)(a + 4));
}
