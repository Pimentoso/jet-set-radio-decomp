/* Straight-line functions with calls and guards (batch gen_gz): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

int FUN_8c013de0(int a4, int a5);
int FUN_8c013ca8(int a4, int a5);
int FUN_8c013e94(int a4, int a5);
int FUN_8c013d48(int a4, int a5);

int FUN_8c013de0(int a4, int a5)
{
    register int t8;
    register int t5;
    register int t4;
    register int t6;
    register int t1;
    register int t0;
    register int t7;
    register int t3;
    register int t9;
    register int t10;
    register int t2;
    register int t11;

    if (a5 != 0) {
        t3 = ((int)((unsigned int)0x0 >> 31)) ^ ((int)((unsigned int)a4 >> 31));
        t4 = ((t3 != 0)) ? -1 : 0;
        t5 = (int)((unsigned int)a5 >> 31);
        t6 = (int)((unsigned int)t4 >> 31);
        t7 = ((int)((unsigned int)((int)((unsigned int)a4 - (unsigned int)0x0)) - (((t3 != 0)) ? 1u : 0u)));
        t8 = t4;
        t4 = a5;
        t9 = ((((t5 ^ t6) != 0)) ? 1 : 0);
        for (t0 = 0; t0 < 32; t0++) {
            t10 = (int)((unsigned int)t7 >> 31);
            t7 = (int)(((unsigned int)t7 << 1) | (unsigned int)t9);
            t9 = t10;
            t10 = t6;
            t6 = (int)((unsigned int)t8 >> 31);
            t8 = (int)(((unsigned int)t8 << 1) | (unsigned int)t9);
            t11 = t8;
            if (t10 == t5) { t8 = (int)((unsigned int)t8 - (unsigned int)(t4)); t1 = ((unsigned int)t8 > (unsigned int)t11); }
            else { t8 = (int)((unsigned int)t8 + (unsigned int)(t4)); t1 = ((unsigned int)t8 < (unsigned int)t11); }
            t6 = t1 ^ t6 ^ t5;
            t9 = (t6 == t5);
        }
        t0 = t8;
        if ((((((((((int)((unsigned int)0x0 >> 31)) ^ ((int)((unsigned int)t8 >> 31))) != 0)) ? 1 : 0) ^ (((t3 != 0)) ? 1 : 0))) & 1) != 0) {
            t1 = (int)((unsigned int)a5 >> 31);
            t4 = (int)((unsigned int)t8 >> 31);
            t5 = (t8 >> 1);
            t6 = (((((int)(((unsigned int)t8) & 1)) != 0)) ? 1 : 0);
            t7 = t4;
            t4 = (int)((unsigned int)t5 >> 31);
            t5 = (int)(((unsigned int)t5 << 1) | (unsigned int)t6);
            t8 = t5;
            if (t7 == t1) { t5 = (int)((unsigned int)t5 - (unsigned int)(a5)); t2 = ((unsigned int)t5 > (unsigned int)t8); }
            else { t5 = (int)((unsigned int)t5 + (unsigned int)(a5)); t2 = ((unsigned int)t5 < (unsigned int)t8); }
            t4 = t2 ^ t4 ^ t1;
            t6 = (t4 == t1);
            t0 = t5;
        }
        return (t0 + (((t3 != 0)) ? 1 : 0));
    }
    return 0;
}

int FUN_8c013ca8(int a4, int a5)
{
    register int t2;
    register int t5;
    register int t0;
    register int t3;
    register int t7;
    register int t4;
    register int t6;
    register int t8;
    register int t1;
    register int t9;

    if (a5 != 0) {
        t2 = ((int)((unsigned int)0x0 >> 31)) ^ ((int)((unsigned int)a4 >> 31));
        t3 = ((t2 != 0)) ? -1 : 0;
        t4 = (int)((unsigned int)a5 >> 31);
        t5 = (int)((unsigned int)t3 >> 31);
        t6 = ((int)((unsigned int)((int)((unsigned int)a4 - (unsigned int)0x0)) - (((t2 != 0)) ? 1u : 0u)));
        t2 = t3;
        t3 = a5;
        t7 = ((((t4 ^ t5) != 0)) ? 1 : 0);
        for (t0 = 0; t0 < 32; t0++) {
            t8 = (int)((unsigned int)t6 >> 31);
            t6 = (int)(((unsigned int)t6 << 1) | (unsigned int)t7);
            t7 = t8;
            t8 = t5;
            t5 = (int)((unsigned int)t2 >> 31);
            t2 = (int)(((unsigned int)t2 << 1) | (unsigned int)t7);
            t9 = t2;
            if (t8 == t4) { t2 = (int)((unsigned int)t2 - (unsigned int)(t3)); t1 = ((unsigned int)t2 > (unsigned int)t9); }
            else { t2 = (int)((unsigned int)t2 + (unsigned int)(t3)); t1 = ((unsigned int)t2 < (unsigned int)t9); }
            t5 = t1 ^ t5 ^ t4;
            t7 = (t5 == t4);
        }
        t0 = t6;
        return ((int)((unsigned int)((int)((unsigned int)((int)(((unsigned int)t0 << 1) | (((t7 != 0)) ? 1u : 0u))) + (unsigned int)0x0)) + (((((int)((unsigned int)t0 >> 31)) != 0)) ? 1u : 0u)));
    }
    return a4;
}

int FUN_8c013e94(int a4, int a5)
{
    register int t5;
    register int t0;
    register int t3;
    register int t7;
    register int t2;
    register int t4;
    register int t8;
    register int t1;
    register int t6;
    register int t9;

    if (a5 != 0) {
        t2 = 0;
        t3 = 0;
        t4 = a4;
        t5 = 0x0;
        t6 = a5;
        t7 = ((0) ? 1 : 0);
        for (t0 = 0; t0 < 32; t0++) {
            t8 = (int)((unsigned int)t4 >> 31);
            t4 = (int)(((unsigned int)t4 << 1) | (unsigned int)t7);
            t7 = t8;
            t8 = t3;
            t3 = (int)((unsigned int)t5 >> 31);
            t5 = (int)(((unsigned int)t5 << 1) | (unsigned int)t7);
            t9 = t5;
            if (t8 == t2) { t5 = (int)((unsigned int)t5 - (unsigned int)(t6)); t1 = ((unsigned int)t5 > (unsigned int)t9); }
            else { t5 = (int)((unsigned int)t5 + (unsigned int)(t6)); t1 = ((unsigned int)t5 < (unsigned int)t9); }
            t3 = t1 ^ t3 ^ t2;
            t7 = (t3 == t2);
        }
        t0 = t5;
        if (t7 == 0) {
            t0 = (t5 + a5);
        }
        return t0;
    }
    return 0;
}

int FUN_8c013d48(int a4, int a5)
{
    register int t5;
    register int t3;
    register int t7;
    register int t4;
    register int t2;
    register int t8;
    register int t0;
    register int t1;
    register int t6;
    register int t9;

    if (a5 != 0) {
        t2 = 0;
        t3 = 0;
        t4 = a4;
        t5 = 0x0;
        t6 = a5;
        t7 = ((0) ? 1 : 0);
        for (t0 = 0; t0 < 32; t0++) {
            t8 = (int)((unsigned int)t4 >> 31);
            t4 = (int)(((unsigned int)t4 << 1) | (unsigned int)t7);
            t7 = t8;
            t8 = t3;
            t3 = (int)((unsigned int)t5 >> 31);
            t5 = (int)(((unsigned int)t5 << 1) | (unsigned int)t7);
            t9 = t5;
            if (t8 == t2) { t5 = (int)((unsigned int)t5 - (unsigned int)(t6)); t1 = ((unsigned int)t5 > (unsigned int)t9); }
            else { t5 = (int)((unsigned int)t5 + (unsigned int)(t6)); t1 = ((unsigned int)t5 < (unsigned int)t9); }
            t3 = t1 ^ t3 ^ t2;
            t7 = (t3 == t2);
        }
        return ((int)(((unsigned int)(t4) << 1) | (((t7 != 0)) ? 1u : 0u)));
    }
    return a4;
}
