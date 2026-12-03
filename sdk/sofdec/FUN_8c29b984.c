int FUN_8c298712(char *);

/* The argument's handle (its word at 4) handed to the getter at 8c298712; the original keeps the argument on the stack meanwhile. */
int FUN_8c29b984(char *a)
{
    return FUN_8c298712(*(char **)(a + 4));
}
