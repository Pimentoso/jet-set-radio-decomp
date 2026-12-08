/* Straight-line functions with calls and guards (batch gen_fg): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o3C_float { char p[0x3C]; float v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct oA4_short { char p[0xA4]; short v; };
struct oA8_int { char p[0xA8]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oE4_float { char p[0xE4]; float v; };
struct oE8_float { char p[0xE8]; float v; };
struct oEC_float { char p[0xEC]; float v; };
int ADXAMP_ExecServer(void);
int ADXF_ExecServer(void);
int FUN_8c0c3264(void);
int FUN_8c0c8a30(int, int);
int FUN_8c0c8ac0(int, int);
int FUN_8c0d9700(int, int);
int FUN_8c0d9b54(int, int);
int FUN_8c0dcd84(int, int, int, int);
int FUN_8c29b864(void);
int FUN_8c29d954(int);
int FUN_8c29de88(void);
int buFindFirstFile(int, int);
int buFindNextFile(int, int);
int syTmrDiffCount(int, int);
int syTmrGetCount(void);
int thunk_mwRnaExecServer(void);
int FUN_8c0dcc1c(int a4, int a5);
int FUN_8c0d960c(int a4, int a5);
int FUN_8c29c82c(void);
int FUN_8c0c4f3c(int a4);
float player_jump_shape(int a4, int a5, int a6, float f4);


int FUN_8c29c82c(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;

    t0 = syTmrGetCount();
    FUN_8c29b864();
    t1 = syTmrGetCount();
    (((struct o4_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t0, t1));
    thunk_mwRnaExecServer();
    t2 = syTmrGetCount();
    (((struct o8_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t1, t2));
    ADXF_ExecServer();
    t1 = syTmrGetCount();
    (((struct oC_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t2, t1));
    ADXAMP_ExecServer();
    t2 = syTmrGetCount();
    (((struct o10_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t1, t2));
    t1 = 0x8C2AFD00;
    t3 = 0x8C2AF7F8;
    for (;;) {
        if ((*(signed char *)((t3 + 0x0))) == 1) {
            FUN_8c29d954(t3);
        } else {
            t5 = t1;
            t4 = t3;
        }
        t3 = (t3 + 0x9C);
        t1 = t5;
        if ((unsigned int)t3 >= (unsigned int)0x8C2AFCD8) {
            break;
        }
    }
    FUN_8c29de88();
    t1 = syTmrGetCount();
    (((struct o14_uint *)0x8C2AFCF0)->v) = (syTmrDiffCount(t2, t1));
    t2 = syTmrDiffCount(t0, t1);
    (((struct o0_uint *)0x8C2AFCF0)->v) = t2;
    return t2;
}


