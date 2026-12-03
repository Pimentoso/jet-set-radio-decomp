/* manual: appends a command word (the value in the high half, 0x200) to the ring at +0xFCC of *8C33AB34: advances the write pointer by the pending count (+0xFD8) words, stores, sets the count to 1 and adds 4 to the total at +0xFDC */
int mpdrv_sdckbenable(int a)
{
    char **g;
    unsigned int v;

    g = (char **)0x8C33AB34;
    v = (unsigned int)a << 16;
    *(int **)(*g + 0xFCC) += *(int *)(*g + 0xFD8);
    **(unsigned int **)(*g + 0xFCC) = v | 0x200;
    *(int *)(*g + 0xFD8) = 1;
    *(int *)(*g + 0xFDC) += 4;
    return 0;
}
