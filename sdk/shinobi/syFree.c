/* manual: hands the block to the free entry (the second word) of the allocator interface whose address is kept at 8C33E2F8 */
void syFree(int block)
{
    int *api = *(int **)0x8C33E2F8;

    ((void (*)(int))api[1])(block);
}
