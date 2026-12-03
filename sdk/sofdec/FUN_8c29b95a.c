int FUN_8c298770(char *);

/* The argument's handle (its word at 4) handed to the getter at 8c298770; the original keeps the argument on the stack meanwhile. */
int FUN_8c29b95a(char *a)
{
    return FUN_8c298770(*(char **)(a + 4));
}
