/* manual: makes a shuffled XOR scramble of a 1000-byte table: copies it to 8CFC0000 under an 8-byte random key, swapping each byte with one the key picks and rotating that key byte left by 3; stores the key after the table and returns the table */
int game_rand(void);
int FUN_8c27a488(void *, void *, int);
int FUN_8c013de0(int, int);

#define DATA ((unsigned char *)0x8CFC0000)

unsigned char *FUN_8c02caf4(void)
{
    char key[8];
    int i;
    int m;
    int k;
    char own;
    char other;
    int b;

    for (i = 0; i < 8; i++) {
        key[i] = (int)((float)game_rand() / 32768.0f * 254.0f) + 1;
    }
    FUN_8c27a488(DATA, (void *)0x8C110334, 1000);
    for (i = 0; (unsigned int)i < 1000; i++) {
        m = FUN_8c013de0(i, 8);
        k = i + key[m];
        if (k < 0) {
            k += 1000;
        } else if ((unsigned int)k >= 1000) {
            k -= 1000;
        }
        own = ((char *)DATA)[i];
        other = ((char *)DATA)[k];
        DATA[i] = other ^ own;
        DATA[k] = own;
        b = key[m];
        key[m] = ((b << 3) & 0xF8) | ((b >> 5) & 7);
    }
    FUN_8c27a488(DATA + 1000, key, 8);
    return DATA;
}
