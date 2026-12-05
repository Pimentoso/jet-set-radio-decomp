/* manual: polls one port of the Maple driver (its work at *8C33AB34). The port's word in the finished frame (the other of the two
   0x60-byte buffers from +0xFE8, buffer chosen by +0x10B4, slot from the table 8C2A72E0) is -1 or FFFFFF00 when nothing answered:
   the miss count (+4 of the port's 8-byte state at +4) goes up, and only past the limit at +0x10DC is the port seen as empty (-1).
   Otherwise the device byte (+1 of the word, or +2 when +0x10C4 is not 1) is taken and the misses cleared. The state keeps the
   bytes now, before, just set and just cleared */
int mpdrv_check_port(int port)
{
    char *work = *(char **)0x8C33AB34;
    unsigned char *state = (unsigned char *)(work + 4 + port * 8);
    char *frame = work + 0xFE8 + (1 - *(int *)(work + 0x10B4)) * 0x60;
    int word = **(int **)(frame + ((int *)0x8C2A72E0)[port] * 4);
    unsigned char seen;
    int result;

    if (word == -1 || word == (int)0xFFFFFF00) {
        *(int *)(state + 4) += 1;
        if (*(unsigned int *)(state + 4) <= *(unsigned int *)(*(char **)0x8C33AB34 + 0x10DC))
            return 0;
        seen = 0;
        result = -1;
    } else {
        seen = ((unsigned char *)&word)[*(int *)(work + 0x10C4) == 1 ? 1 : 2];
        result = 0;
        *(int *)(state + 4) = 0;
    }
    state[1] = state[0];
    state[0] = seen;
    state[2] = (state[1] ^ state[0]) & state[0];
    state[3] = ~state[0] & (state[1] ^ state[0]);
    return result;
}
