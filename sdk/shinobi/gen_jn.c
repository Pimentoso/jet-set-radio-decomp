/* Straight-line functions with calls and guards (batch gen_jn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int check_caps(int);
int vmsfs_c_progress(int, int, int, int);
int vmsfs_mediainfo_retry(int, int);
int vmsio_block_read(int, int, int);
int vmsfs_connect(int a4);

int vmsfs_connect(int a4)
{
    register int t1;
    register int t0;

    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C)) = ((a4 * 0x4C) + 0x8C345258);
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = 0x1;
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34)) = (*(int *)((((((t0 << 2) + t0) << 2) << 2) + 0x8C2AF49C)));
    t0 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x34));
    t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30));
    *(unsigned int *)((((a4 * 0x148) + 0x8C3407F8) + 0x30)) = (t1 + 0x1);
    vmsfs_c_progress(a4, (*(int *)(((((((a4 << 2) << 2) << 2) << 1) + 0x8C33E3D8) + 0x8))), ((t1 + 0x1) - 1), t0);
    t0 = vmsfs_mediainfo_retry(a4, (*(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C))));
    if ((int)t0 < 0) {
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x0;
        *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x8)) = 0x0;
        return 0xFFFFFF01;
    } else {
        t1 = check_caps(((a4 * 0x148) + 0x8C3407F8));
        t0 = 0xFFFFFF83;
        if ((int)t1 >= 0) {
            t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x1C));
            *(unsigned int *)((t1 + 0x30)) = (*(int *)((t1 + 0x1C)));
            t1 = vmsio_block_read(a4, 0x0, 0x8C346904);
            t0 = 0xFFFFFF01;
            if ((int)t1 < 0) {
            } else {
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0x9)) = 0x1;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xA)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xB)) = 0x0;
                *(unsigned char *)((((a4 * 0x148) + 0x8C3407F8) + 0xC)) = 0x0;
                t1 = *(int *)((((a4 * 0x148) + 0x8C3407F8) + 0x4));
                t0 = 0xF;
                if (t1 != 0) {
                    t0 = 0x21;
                    if (t1 != 1) {
                        t0 = 0x41;
                        if (t1 != 2) {
                            t0 = 0x7A;
                            if (t1 != 3) {
                                return 0xFFFFFF83;
                            }
                        }
                    }
                }
            }
        }
    }
    return t0;
}
