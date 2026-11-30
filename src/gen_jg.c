/* Straight-line functions with calls and guards (batch gen_jg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o94_uint { char p[0x94]; unsigned int v; };
int FUN_8c0d5d80(int);
int FUN_8c0d5df0(int);
int FUN_8c0d5e5c(int);
int FUN_8c0d6674(int dec);


/* manual: reads a JPEG stream marker by marker (FF xx) until the end marker (0) or an error. D9/D8 only look for the end;
   SOF0 (C0) reads the frame header and hands the size to the callback at +8; SOS (DA) decodes every block of the scan: the
   luma and two chroma sets of 8x8 tables by the sampling words at +0x24, +0x28, +0x2C, the restart interval, the transform,
   and the callback at +4 with the block's position. More than 100000 bytes without an FF gives -1. */
#define D(off) (*(int *)(dec + (off)))
#define H(off) (*(short *)(dec + (off)))
#define BLOCK(n, c)                                                                      \
    result = FUN_8c0d7154(dec, 0x8C2FD590 + ((n) << 7), (c));                            \
    if (result < 0) {                                                                    \
        return result;                                                                   \
    }
#define CHECK(call)                                                                      \
    result = (call);                                                                     \
    if (result < 0) {                                                                    \
        return result;                                                                   \
    }

int FUN_8c0d6674(int dec)
{
    int frame[7];
    int size[3];
    int result;
    unsigned int skipped;
    unsigned short marker;
    unsigned int x;
    unsigned int y;
    int n;
    int count;

    do {
        skipped = 0;
        while ((FUN_8c0d5df0(dec) & 0xFF) != 0xFF) {
            if (++skipped > 100000) {
                return -1;
            }
        }
        marker = 0xFF00 | (FUN_8c0d5df0(dec) & 0xFF);
        switch (marker) {
        case 0xFF01:
        case 0xFFC1:
        case 0xFFC2:
        case 0xFFC3:
        case 0xFFC5:
        case 0xFFC6:
        case 0xFFC7:
        case 0xFFC9:
        case 0xFFCA:
        case 0xFFCB:
        case 0xFFCC:
        case 0xFFCD:
        case 0xFFCE:
        case 0xFFCF:
            return 0x80004001;
        case 0xFFD8:
        case 0xFFD9:
            break;
        case 0xFFFE:
            CHECK(FUN_8c0d5e5c(dec));
            break;
        case 0xFFDD:
            CHECK(FUN_8c0d5e7c(dec));
            break;
        case 0xFFDB:
            CHECK(FUN_8c0d5eb4(dec));
            break;
        case 0xFFC4:
            CHECK(FUN_8c0d5fe4(dec));
            break;
        case 0xFFC0:
            CHECK(FUN_8c0d61f8(dec));
            if (D(8) != 0) {
                size[0] = D(0x1C);
                size[1] = D(0x20);
                size[2] = D(0x24);
                CHECK(((int (*)(int, int))D(8))((int)size, D(0xC)));
                if (D(0x54) != 0) {
                    return result;
                }
            }
            break;
        case 0xFFDA:
            CHECK(FUN_8c0d63c4(dec));
            CHECK(FUN_8c0d70f4(dec));
            frame[0] = D(0x1C);
            frame[1] = D(0x20);
            frame[2] = D(0x30);
            frame[3] = D(0x34);
            frame[4] = 0;
            frame[5] = 0;
            frame[6] = 0x8C2FCB90;
            for (y = 0; y < (unsigned int)D(0x20); y += D(0x34)) {
                for (x = 0; x < (unsigned int)D(0x1C); x += D(0x30)) {
                    switch (D(0x24)) {
                    case 0:
                        for (n = 0; n <= 3; n++) {
                            BLOCK(n, 0);
                        }
                        break;
                    case 1:
                        BLOCK(0, 0);
                        BLOCK(1, 0);
                        break;
                    case 2:
                        BLOCK(0, 0);
                        BLOCK(2, 0);
                        break;
                    case 3:
                        BLOCK(0, 0);
                        break;
                    }
                    switch (D(0x28)) {
                    case 0:
                        for (n = 4; n <= 7; n++) {
                            BLOCK(n, 1);
                        }
                        break;
                    case 1:
                        BLOCK(4, 1);
                        BLOCK(5, 1);
                        break;
                    case 2:
                        BLOCK(4, 1);
                        BLOCK(6, 1);
                        break;
                    case 3:
                        BLOCK(4, 1);
                        break;
                    }
                    switch (D(0x2C)) {
                    case 0:
                        for (n = 8; n <= 11; n++) {
                            BLOCK(n, 2);
                        }
                        break;
                    case 1:
                        BLOCK(8, 2);
                        BLOCK(9, 2);
                        break;
                    case 2:
                        BLOCK(8, 2);
                        BLOCK(10, 2);
                        break;
                    case 3:
                        BLOCK(8, 2);
                        break;
                    }
                    if (D(0x4C) != 0) {
                        count = D(0x50);
                        D(0x50) = count + 1;
                        if (count + 1 >= D(0x4C)) {
                            H(0x44) = 0;
                            H(0x42) = 0;
                            H(0x40) = 0;
                            D(0x50) = 0;
                            D(0x38) = (D(0x38) + 7) & -8;
                        }
                    }
                    FUN_8c0d1a74(dec);
                    FUN_8c0d165c(dec);
                    FUN_8c0d296c(dec);
                    FUN_8c0d1de8(dec, D(0x30), D(0x34));
                    if (D(4) != 0) {
                        frame[4] = x;
                        frame[5] = y;
                        CHECK(((int (*)(int, int))D(4))((int)frame, D(0xC)));
                    }
                }
            }
            CHECK(FUN_8c0d714c(dec));
            return 0;
        default:
            CHECK(FUN_8c0d5d80(dec));
            break;
        }
    } while (marker != 0xFFD9);
    return 0;
}
#undef D
#undef H
#undef BLOCK
#undef CHECK
