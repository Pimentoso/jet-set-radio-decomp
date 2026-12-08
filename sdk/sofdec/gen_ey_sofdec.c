/* Straight-line functions with calls and guards (batch gen_ey): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_float { float v; };
struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o0_ushort { unsigned short v; };
struct o10_float { char p[0x10]; float v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o108_int { char p[0x108]; int v; };
struct o10C_int { char p[0x10C]; int v; };
struct o14_float { char p[0x14]; float v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o1418_uchar { char p[0x1418]; unsigned char v; };
struct o1419_uchar { char p[0x1419]; unsigned char v; };
struct o141A_uchar { char p[0x141A]; unsigned char v; };
struct o1510_uchar { char p[0x1510]; unsigned char v; };
struct o1511_uchar { char p[0x1511]; unsigned char v; };
struct o1512_uchar { char p[0x1512]; unsigned char v; };
struct o174_int { char p[0x174]; int v; };
struct o178_int { char p[0x178]; int v; };
struct o17C_float { char p[0x17C]; float v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_float { char p[0x1C]; float v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o20C_int { char p[0x20C]; int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o30_float { char p[0x30]; float v; };
struct o34_float { char p[0x34]; float v; };
struct o38_float { char p[0x38]; float v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o38_ushort { char p[0x38]; unsigned short v; };
struct o3C_float { char p[0x3C]; float v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_float { char p[0x4]; float v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o40_float { char p[0x40]; float v; };
struct o44_float { char p[0x44]; float v; };
struct o48_float { char p[0x48]; float v; };
struct o48_uint { char p[0x48]; unsigned int v; };
struct o4C_float { char p[0x4C]; float v; };
struct o4C_int { char p[0x4C]; int v; };
struct o50_float { char p[0x50]; float v; };
struct o50_ushort { char p[0x50]; unsigned short v; };
struct o50C_int { char p[0x50C]; int v; };
struct o50C_uint { char p[0x50C]; unsigned int v; };
struct o54_float { char p[0x54]; float v; };
struct o54_int { char p[0x54]; int v; };
struct o58_float { char p[0x58]; float v; };
struct o5C_float { char p[0x5C]; float v; };
struct o5C4_int { char p[0x5C4]; int v; };
struct o64_float { char p[0x64]; float v; };
struct o68_float { char p[0x68]; float v; };
struct o6C_float { char p[0x6C]; float v; };
struct o70_int { char p[0x70]; int v; };
struct o74_float { char p[0x74]; float v; };
struct o78_int { char p[0x78]; int v; };
struct o7C_float { char p[0x7C]; float v; };
struct o8_float { char p[0x8]; float v; };
struct o8_uint { char p[0x8]; unsigned int v; };
struct o80_int { char p[0x80]; int v; };
struct o84_float { char p[0x84]; float v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_float { char p[0x8C]; float v; };
struct o8C_int { char p[0x8C]; int v; };
struct o94_float { char p[0x94]; float v; };
struct oA10_int { char p[0xA10]; int v; };
struct oA10_uint { char p[0xA10]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oC_float { char p[0xC]; float v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oDC_float { char p[0xDC]; float v; };
struct oEC_float { char p[0xEC]; float v; };
struct oF14_int { char p[0xF14]; int v; };
struct oF14_uint { char p[0xF14]; unsigned int v; };
int FUN_8c01b370(int);
float pad_analog_amount(int);
int int_list_contains(int, int);
int FUN_8c0b6400(int, int, int, int);
int FUN_8c0b6624(int, int, int, float);
int FUN_8c0b6724(int, int, int, int, float);
int FUN_8c0b91d0(void);
int FUN_8c0c92a0(int);
int FUN_8c0c92d8(int);
int FUN_8c0c935c(int, int);
int FUN_8c0dcd48(int, int, int, int);
float FUN_8c104968(int, int);
float FUN_8c104fbc(int, int);
int FUN_8c231e6c(int, int, int, int);
int FUN_8c232094(int, int, int, int, int, int, int, int);
int FUN_8c232d14(int, int);
int FUN_8c27655c(int, int, int);
int FUN_8c27a488(int, int, int);
int FUN_8c28565e(int);
extern int _builtin_get_imask(void);
extern void _builtin_prefetch(void *);
extern void _builtin_set_imask(int);
int gdFsCheckMedia(int);
int gdFsGetDirEnt(int, int, int, int);
int gdFsGetDirInfoG(int, int);
int gdFsGetLE4(int);
int gdFsReadWG(int, int, int);
int gdFsReopenHn(int, int, int, int);
int gdFsWaitCompleteReq(int, int, int, int);
int kmiGetProfileInt(int, int, int);
int kmiInitCallback(void);
int kmiInitRenderer(void);
int kmiInitializeBackGroundPlane(void);
int game_memset(int, int, int);
float njDistanceP2PL(int, int, int);
float njOuterProduct(int, int, int);
int njUnitVector(int);
int game_strncmp(int, int, int);
int syChainAddHandler(int, int, int, int);
int gdFsInitSub(int a4, int a5, int a6, int a7);
int FUN_8c0c8f84(int a4, int a5, int a6, int a7, float f4, float f5, float f6);
int FUN_8c29645c(int a4, int a5, int a6, int a7, float f4, float f5, float f6, float f7, float f8, float f9, float f10);
float FUN_8c06caf0(int a4, int a5);
int kmiInitializeDriver(void);
int adxb_DecodeInfoAiffSub(int a4, int a5, int a6, int a7, int a8);
float FUN_8c0b567c(int a4, int a5, int a6);
int FUN_8c0dcd84(int a4, int a5, int a6, int a7);
int FUN_8c270f10(int a4, int a5);


int adxb_DecodeInfoAiffSub(int a4, int a5, int a6, int a7, int a8)
{
    int stk[3];
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t73;
    register int t16;
    register int t18;
    register int t19;
    int t20;
    register int t21;
    register int t22;
    register int t23;
    register int t24;
    register int t25;
    register int t26;
    register int t27;
    register int t28;
    register int t35;
    register int t44;
    register int t45;
    register int t46;
    register int t47;
    register int t48;
    register int t49;
    register int t50;
    register int t51;
    register int t53;
    register int t54;
    register int t55;
    register int t57;
    register int t58;
    int t13;
    register int t65;

    *(unsigned int *)(((int)stk + 8)) = (((((unsigned char)(*(signed char *)((a4 + 0x1))) << 8) | ((unsigned char)(*(signed char *)((a4 + 0x2))) << 16)) | (((unsigned char)(*(signed char *)((a4 + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)((a4 + 0x0))));
    t4 = *(signed char *)(((a4 + 0x4) + 0x1));
    t5 = *(signed char *)(((a4 + 0x4) + 0x2));
    t6 = *(signed char *)(((a4 + 0x4) + 0x3));
    t7 = *(signed char *)(((a4 + 0x4) + 0x0));
    *(unsigned int *)(((int)stk + 4)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) >> 16) >> 8) | (((int)(((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) >> 8) & 0xFF00)) | (((((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) << 8) & 0xFF0000)) | (((((((unsigned char)t4 << 8) | ((unsigned char)t5 << 16)) | (((unsigned char)t6 << 16) << 8)) | (unsigned char)t7) << 16) << 8));
    *(unsigned int *)(((int)stk + 0)) = (((((unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x1))) << 8) | ((unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x2))) << 16)) | (((unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x3))) << 16) << 8)) | (unsigned char)(*(signed char *)((((a4 + 0x4) + 0x4) + 0x0))));
    t73 = 0x0;
    if (((*(int *)(((int)stk + 8))) == 0x4D524F46) && (t13 = *(int *)(((int)stk + 0)), t13 == 0x46464941)) {
        t16 = *(int *)(((int)stk + 4));
        if ((unsigned int)(((a4 + 0x4) + 0x4) + 0x4) >= (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) {
            t65 = (*(int *)(((int)stk + 8)));
        } else {
            t18 = (((a4 + 0x4) + 0x4) + 0x4);
            t19 = 0x0;
            t20 = 0x0;
            for (;;) {
                t21 = *(signed char *)((t18 + 0x1));
                t22 = *(signed char *)((t18 + 0x0));
                t23 = *(signed char *)((t18 + 0x2));
                t24 = *(signed char *)((t18 + 0x3));
                t18 = (t18 + 0x4);
                *(unsigned int *)(((int)stk + 4)) = (((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22);
                t25 = *(signed char *)((t18 + 0x1));
                t26 = *(signed char *)((t18 + 0x0));
                t27 = *(signed char *)((t18 + 0x2));
                t28 = *(signed char *)((t18 + 0x3));
                *(unsigned int *)(((int)stk + 0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) >> 16) >> 8) | (((int)(((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) >> 8) & 0xFF00)) | (((((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) << 8) & 0xFF0000)) | (((((((unsigned char)t25 << 8) | ((unsigned char)t27 << 16)) | (((unsigned char)t28 << 16) << 8)) | (unsigned char)t26) << 16) << 8));
                t18 = (t18 + 0x4);
                if ((((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22) != 0x4D4D4F43) {
                    if ((((((unsigned char)t21 << 8) | ((unsigned char)t23 << 16)) | (((unsigned char)t24 << 16) << 8)) | (unsigned char)t22) == 0x444E5353) {
                        if (t20 == 0) {
                            t20 = ((unsigned char)(*(signed char *)((t18 + 0x1))) << 8);
                            t20 = (t20 | ((unsigned char)(*(signed char *)((t18 + 0x2))) << 16));
                            t20 = (t20 | (((unsigned char)(*(signed char *)((t18 + 0x3))) << 16) << 8));
                            t20 = (t20 | (unsigned char)(*(signed char *)((t18 + 0x0))));
                            t35 = (t20 << 16);
                            t20 = (((unsigned char)((unsigned int)((unsigned int)t20 >> 16) >> 8) | (((unsigned int)t20 >> 8) & 0xFF00)) | ((t20 << 8) & 0xFF0000));
                            t18 = (t18 + 0x4);
                            t20 = (t20 | (t35 << 8));
                            t20 = (t20 + t18);
                            *(unsigned int *)(((int)stk + 8)) = t20;
                            t20 = 0x1;
                        } else {
                            if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                            return (*(int *)(((int)stk + 8)));
                        }
                    } else {
                        t18 = (t18 + (((*(int *)(((int)stk + 0))) + 0x1) & 0xFFFFFFFE));
                        if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                        return (*(int *)(((int)stk + 8)));
                    }
                } else {
                    if (t19 != 0) {
                        if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                        return (*(int *)(((int)stk + 8)));
                    }
                    t19 = 0x12;
                    if ((int)(*(int *)(((int)stk + 0))) < (int)t19) {
                        break;
                    }
                    t44 = *(signed char *)((t18 + 0x1));
                    t45 = *(signed char *)((t18 + 0x0));
                    t18 = (t18 + 0x2);
                    t19 = (((unsigned char)t44 << 8) | (unsigned char)t45);
                    *(unsigned int *)((a6 + 0x0)) = ((unsigned char)((int)(((unsigned char)t44 << 8) | (unsigned char)t45) >> 8) | (((((unsigned char)t44 << 8) | (unsigned char)t45) << 8) & 0xFF00));
                    t46 = *(signed char *)((t18 + 0x1));
                    t47 = *(signed char *)((t18 + 0x0));
                    t48 = *(signed char *)((t18 + 0x2));
                    t49 = *(signed char *)((t18 + 0x3));
                    t19 = (((((unsigned char)t46 << 8) | ((unsigned char)t48 << 16)) | (((unsigned char)t49 << 16) << 8)) | (unsigned char)t47);
                    t18 = (t18 + 0x4);
                    *(unsigned int *)((a8 + 0x0)) = ((((unsigned char)(signed char)((unsigned int)((unsigned int)(((((unsigned char)t46 << 8) | ((unsigned char)t48 << 16)) | (((unsigned char)t49 << 16) << 8)) | (unsigned char)t47) >> 16) >> 8) | (((int)t19 >> 8) & 0xFF00)) | ((t19 << 8) & 0xFF0000)) | ((t19 << 16) << 8));
                    t50 = *(signed char *)((t18 + 0x1));
                    t51 = *(signed char *)((t18 + 0x0));
                    t19 = (((unsigned char)t50 << 8) | (unsigned char)t51);
                    t18 = (t18 + 0x2);
                    *(unsigned int *)((a7 + 0x0)) = ((unsigned char)((int)(((unsigned char)t50 << 8) | (unsigned char)t51) >> 8) | (((((unsigned char)t50 << 8) | (unsigned char)t51) << 8) & 0xFF00));
                    t53 = *(signed char *)((t18 + 0x1));
                    t54 = *(signed char *)((t18 + 0x0));
                    t18 = (t18 + 0x2);
                    t19 = (unsigned short)(((unsigned char)t53 << 8) | (unsigned char)t54);
                    *(unsigned short *)(((int)stk + 0)) = (((unsigned char)t53 << 8) | (unsigned char)t54);
                    t55 = *(signed char *)((t18 + 0x1));
                    t57 = t19;
                    t19 = (unsigned char)((int)t19 >> 8);
                    t58 = *(signed char *)((t18 + 0x0));
                    *(unsigned short *)(((int)stk + 4)) = (((unsigned char)t55 << 8) | (unsigned char)t58);
                    t19 = (t19 | ((t57 << 8) & 0xFF00));
                    *(unsigned int *)(((int)stk + 0)) = (unsigned short)(((unsigned char)t55 << 8) | (unsigned char)t58);
                    t19 = (unsigned short)t19;
                    *(unsigned short *)(((int)stk + 0)) = ((unsigned char)((int)(unsigned short)(((unsigned char)t55 << 8) | (unsigned char)t58) >> 8) | (((*(int *)(((int)stk + 0))) << 8) & 0xFF00));
                    t18 = (t18 + 0x8);
                    *(unsigned int *)((a5 + 0x0)) = ((unsigned int)(unsigned short)(*(short *)(((int)stk + 0))) << (int)(-(0x400E - t19)));
                    t19 = 0x1;
                }
                if ((t19 != 0) && (t20 != 0)) {
                    return (*(int *)(((int)stk + 8)));
                }
                if ((unsigned int)t18 < (unsigned int)((t16 + (((a4 + 0x4) + 0x4) + 0x4)) - 4)) continue;
                return (*(int *)(((int)stk + 8)));
            }
            t65 = 0x0;
        }
        t73 = t65;
    }
    return t73;
}


