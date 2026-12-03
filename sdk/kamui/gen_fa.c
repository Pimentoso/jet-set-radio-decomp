/* Straight-line functions with calls and guards (batch gen_fa): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_uint { char p[0x10]; unsigned int v; };
struct o14_int { char p[0x14]; int v; };
struct o18_int { char p[0x18]; int v; };
struct o18_uint { char p[0x18]; unsigned int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
int FUN_8c225060(void);
int FUN_8c225692(void);
int kmiErrorISR04(int, int);
int kmiErrorISR08(int, int);
int kmiExCallBackFunc(int, int);
int kmiExecuteDMAChain(void);
int kmiFatalErrorEntry(int);
int kmiFinalizeRender(int, int);
int kmiInterruptHandlerSH(int a4);

int kmiInterruptHandlerSH(int a4)
{
    register int t0;
    register int t1;
    register int t10;
    register int t14;
    register int t27;
    register int t34;
    register int t43;
    register int t134;
    register int t147;
    register int t174;
    register int t175;
    register int t176;
    register int t177;
    int t178;
    register int t179;
    register int t180;
    register int t181;
    register int t56;
    register int t74;
    register int t92;
    register int t110;
    register int t128;
    register int t188;
    register int t189;
    register int t190;
    register int t191;
    register int t192;

    t0 = *(volatile int *)0xA05F6900;
    if ((t0 & 0x8) != 0) {
        t1 = FUN_8c225060();
        t174 = t1;
        if (t1 != 0) {
            t174 = (kmiFatalErrorEntry(t1));
        }
    }
    t176 = t0;
    if ((t0 & 0x20) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x20;
        t10 = (((struct o0_int *)0x8C32F78C)->v);
        (((struct o0_uint *)0x8C32F78C)->v) = (t10 | 0x4);
        t176 = (t10 | 0x4);
    }
    if ((t0 & 0x4) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x7;
        *(unsigned int *)0x8C32F6E4 = 0x0;
        (((struct o0_uint *)0x8C32F9E4)->v) = 0x0;
        t14 = *(volatile int *)0xFFD8000C;
        (((struct o4_uint *)0x8C32FA24)->v) = (((((struct o0_int *)0x8C32FA24)->v)) - t14);
        if (((((struct o18_int *)0x8C32F83C)->v)) != 0) {
            (((struct o18_uint *)0x8C32F83C)->v) = 0x0;
            (((struct o18_uint *)0x8C32F9E4)->v) = 0x0;
            *(volatile unsigned int *)0xA05F8048 = ((((struct o1C_int *)0x8C32F78C)->v));
            *(volatile unsigned int *)0xA05F804C = ((((struct o14_int *)0x8C32F78C)->v));
            *(volatile unsigned int *)0xA05F8068 = ((((struct o4_int *)0x8C32F78C)->v));
            t175 = (((struct o8_int *)0x8C32F78C)->v);
            *(volatile unsigned int *)0xA05F806C = t175;
            t174 = 0x8C32F794;
        } else {
            *(unsigned int *)(((((((struct o0_int *)0x8C32F83C)->v)) << 2) + 0x8C32F828)) = 0x5;
            t174 = 0x8C32F828;
            t175 = 0x5;
        }
        t27 = (((struct o0_int *)0x8C32F78C)->v);
        (((struct o0_uint *)0x8C32F78C)->v) = (t27 | 0x1);
        (((struct o10_uint *)0x8C32FA24)->v) = 0x0;
        t176 = (t27 | 0x1);
    }
    if ((t0 & 0x80000) != 0) {
        t34 = *(volatile int *)0xFFA0002C;
        *(volatile unsigned int *)0xFFA0002C = (t34 & 0xFFFFFFFC);
        *(volatile unsigned int *)0xA05F6900 = 0x80000;
        t174 = (kmiExecuteDMAChain());
    } else {
        t56 = 0x80000;
    }
    if ((t0 & 0x40) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x40;
        t43 = (((struct o0_int *)0x8C32F78C)->v);
        (((struct o0_uint *)0x8C32F78C)->v) = (t43 | 0x40);
        t176 = (t43 | 0x40);
    }
    t74 = t56;
    if ((t0 & 0x80) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x80;
        (((struct oC_uint *)0x8C32F83C)->v) = (((((struct oC_int *)0x8C32F83C)->v)) | 0x1);
        t175 = (((struct o8_int *)0x8C32F83C)->v);
        t174 = 0x8C32F848;
        if (t175 == ((((struct oC_int *)0x8C32F83C)->v))) {
            t174 = (kmiFinalizeRender(0x80, t56));
        } else {
            t176 = 0x8C32F844;
        }
        t74 = t56;
    }
    t92 = t74;
    if ((t0 & 0x100) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x100;
        (((struct oC_uint *)0x8C32F83C)->v) = (((((struct oC_int *)0x8C32F83C)->v)) | 0x2);
        t176 = (((struct oC_int *)0x8C32F83C)->v);
        t174 = 0x8C32F844;
        if (((((struct o8_int *)0x8C32F83C)->v)) == t176) {
            t174 = (kmiFinalizeRender(0x100, t74));
        } else {
            t175 = 0x8C32F848;
        }
        t92 = t74;
    }
    t110 = t92;
    if ((t0 & 0x200) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x200;
        (((struct oC_uint *)0x8C32F83C)->v) = (((((struct oC_int *)0x8C32F83C)->v)) | 0x4);
        t175 = (((struct o8_int *)0x8C32F83C)->v);
        t174 = 0x8C32F848;
        if (t175 == ((((struct oC_int *)0x8C32F83C)->v))) {
            t174 = (kmiFinalizeRender(0x200, t92));
        } else {
            t176 = 0x8C32F844;
        }
        t110 = t92;
    }
    t128 = t110;
    if ((t0 & 0x400) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x400;
        (((struct oC_uint *)0x8C32F83C)->v) = (((((struct oC_int *)0x8C32F83C)->v)) | 0x8);
        t175 = (((struct o8_int *)0x8C32F83C)->v);
        t174 = 0x8C32F848;
        if (t175 == ((((struct oC_int *)0x8C32F83C)->v))) {
            t174 = (kmiFinalizeRender(0x400, t110));
        } else {
            t176 = 0x8C32F844;
        }
        t128 = t110;
    }
    t134 = 0x200000;
    t179 = t128;
    if ((t0 & 0x200000) != 0) {
        *(volatile unsigned int *)0xA05F6900 = 0x200000;
        (((struct oC_uint *)0x8C32F83C)->v) = (((((struct oC_int *)0x8C32F83C)->v)) | 0x10);
        t176 = (((struct oC_int *)0x8C32F83C)->v);
        t174 = 0x8C32F844;
        if (((((struct o8_int *)0x8C32F83C)->v)) == t176) {
            t174 = (kmiFinalizeRender(0x200000, t128));
        } else {
            t175 = 0x8C32F848;
            t134 = 0x200000;
        }
        t179 = t128;
    }
    t180 = *(volatile int *)0xA05F6908;
    t147 = t134;
    if ((0x4 & t180) != 0) {
        t147 = kmiErrorISR04(t134, t179);
        t174 = t147;
        if (t147 != 0) {
            t174 = (kmiFatalErrorEntry(t147));
        } else {
        }
    } else {
    }
    t178 = t147;
    if ((0x8 & t180) != 0) {
        t178 = kmiErrorISR08(t147, t179);
        t174 = t178;
        if (t178 != 0) {
            t174 = (kmiFatalErrorEntry(t178));
        } else {
        }
    } else {
    }
    if ((t180 & 0x2) != 0) {
        t178 = FUN_8c225692();
        t174 = t178;
        if (t178 != 0) {
            t174 = (kmiFatalErrorEntry(t178));
        } else {
        }
    } else {
        t177 = 0x2;
    }
    t181 = 0x0;
    for (;;) {
        if ((int)t181 >= (int)0xA) {
            break;
        }
        t176 = 0x8C32F78C;
        t178 = 0x1;
        t178 = ((int)t178 << (int)t181);
        t177 = (*(int *)((t176 + 0x0)));
        if ((t177 & t178) != 0) {
            t178 = (~t178);
            t177 = (*(int *)((t176 + 0x0)));
            t177 = (t177 & t178);
            *(unsigned int *)((t176 + 0x0)) = t177;
            t180 = t181;
            t174 = 0x8C32F710;
            t180 = (t180 << 2);
            t180 = (t180 << 1);
            t179 = (*(int *)((t180 + t174)));
            t174 = (t174 - 4);
            t178 = (*(int *)((t180 + t174)));
            t174 = (kmiExCallBackFunc(t178, t179));
        } else {
            t188 = t175;
            t189 = t176;
            t190 = t177;
            t191 = t178;
            t192 = t179;
        }
        t175 = t188;
        t181 = (t181 + 0x1);
        t176 = t189;
        t177 = t190;
        t178 = t191;
        t179 = t192;
    }
    return 0x0;
}
