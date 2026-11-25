/* manual: pushes a node on the list whose head is at 8C2AFE90: the node (the third argument) keeps the old head, then the second and first arguments; returns the first */
int FUN_8c013c7c(int a, int b, int *node)
{
    node[0] = *(int *)0x8C2AFE90;
    node[1] = b;
    node[2] = a;
    *(int **)0x8C2AFE90 = node;
    return a;
}
