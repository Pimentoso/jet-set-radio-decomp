/* A function proven on cases written by hand (tools/6-agentic/handcase.py). */

struct o15C_uint { char p[0x15C]; unsigned int v; };
struct o160_uint { char p[0x160]; unsigned int v; };
struct o40_uint { char p[0x40]; unsigned int v; };
struct o44_uint { char p[0x44]; unsigned int v; };
struct o5C_uint { char p[0x5C]; unsigned int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct oC8_uint { char p[0xC8]; unsigned int v; };
struct oD4_int { char p[0xD4]; int v; };
struct oD4_uint { char p[0xD4]; unsigned int v; };
struct oE8_int { char p[0xE8]; int v; };
struct oE8_uint { char p[0xE8]; unsigned int v; };
int FUN_8c06dbb0(void);
int FUN_8c0b408c(int);
int FUN_8c27a488(int, int, int);
int _jtActionSet(int, int, int, int, int, int, int, int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int FUN_8c0afd9c(int a4, int a5);

int FUN_8c0afd9c(int a4, int a5)
{
    int stk[10];
    register int t7;
    register int t8;
    register int t10;
    register int t9;
    register int t3;
    register int t6;
    register int t11;
    register int t15;
    register int t17;
    register int t37;
    register int t38;
    register int t49;
    register int t0;
    register int t2;
    register int t5;
    register int t27;
    register int t30;
    register int t33;
    register int t41;
    register int t51;

    *(unsigned int *)(((int)stk + 20)) = a5;
    t0 = *(int *)((a5 + 0x10));
    t2 = FUN_8c06dbb0();
    t3 = _jtActionSet(a4, 0x8C092480, 0x0, 0x8C092464, 0x8C092474, 0x94, t2, 0x0);
    t5 = FUN_8c06dbb0();
    t6 = _jtActionSet(a4, 0x8C0743C8, 0x0, 0x8C0743A0, 0x8C0743BC, 0x8C, t5, 0x0);
    (((struct o6C_uint *)(t3))->v) = a4;
    (((struct o7C_uint *)(t3))->v) = 0x8C1CB3E8;
    (((struct o8C_uint *)(t3))->v) = 0x0;
    (((struct o6C_uint *)(t6))->v) = a4;
    (((struct o80_uint *)(t6))->v) = 0x8C1CB3F8;
    (((struct oE8_uint *)(a4))->v) = 0x0;
    t7 = 0x6C;
    t9 = (t0 + 0x1C);
    t10 = 0x0;
    t11 = 0x0;
    for (;;) {
        if ((unsigned int)((*(int *)(((*(int *)(((int)stk + 20))) + 0xC))) - 1) > (unsigned int)t11) {
            t15 = FUN_8c06dbb0();
            t7 = (*(int *)((t9 + 0x18)));
            if (t7 == 0) {
                *(int *)((int)stk + 16) = 0x0;
                t17 = t15;
                *(int *)((int)stk + 12) = t17;
                *(int *)((int)stk + 8) = 0x178;
                *(int *)((int)stk + 4) = 0x8C09306C;
                t8 = (_jtActionSet(a4, 0x8C0930B4, 0x8C093230, 0x8C0AFFD8, 0x8C09306C, 0x178, t17, 0x0));
                (((struct o15C_uint *)(t8))->v) = t3;
                (((struct o160_uint *)(t8))->v) = t6;
                (((struct oC8_uint *)(t8))->v) = 0x0;
                if (((((struct oE8_int *)(a4))->v)) == 0) {
                    (((struct oE8_uint *)(a4))->v) = (t8 + 0x6C);
                } else {
                    if (t10 != 0) {
                        (((struct o5C_uint *)(t10))->v) = (t8 + 0x6C);
                    }
                }
                t10 = t8;
                t10 = (t10 + 0x6C);
                (((struct o40_uint *)(t10))->v) = t11;
                t7 = (*(int *)((t9 + 0x0)));
                t27 = *(int *)((t9 + 0x4));
                *(unsigned int *)(((((int)stk + 20) + 0x4) + 0x0)) = t7;
                *(unsigned int *)(((((int)stk + 20) + 0x4) + 0x4)) = t27;
                t7 = (*(int *)((t9 + 0x8)));
                *(unsigned int *)(((((int)stk + 20) + 0x4) + 0x8)) = t7;
                t7 = (*(int *)(((((int)stk + 20) + 0x4) + 0x0)));
                t30 = *(int *)(((((int)stk + 20) + 0x4) + 0x4));
                *(unsigned int *)((t10 + 0x0)) = t7;
                *(unsigned int *)((t10 + 0x4)) = t30;
                *(unsigned int *)((t10 + 0x8)) = (*(int *)(((((int)stk + 20) + 0x4) + 0x8)));
                t7 = (*(int *)(((((int)stk + 20) + 0x4) + 0x0)));
                t33 = *(int *)(((((int)stk + 20) + 0x4) + 0x4));
                (((struct o44_uint *)(t10))->v) = t7;
                *(unsigned int *)(((t10 + 0x44) + 0x4)) = t33;
                *(unsigned int *)(((t10 + 0x44) + 0x8)) = (*(int *)(((((int)stk + 20) + 0x4) + 0x8)));
                FUN_8c27a488((t8 + 0xD0), (t9 + 0xC), 0xC);
                t7 = ((((struct oD4_int *)(t8))->v));
                t7 = (t7 + 0x8000);
                (((struct oD4_uint *)(t8))->v) = t7;
            } else {
                *(int *)((int)stk + 16) = 0x0;
                t37 = t7;
                *(int *)((int)stk + 12) = t37;
                t38 = t15;
                *(int *)((int)stk + 8) = t38;
                *(int *)((int)stk + 4) = 0xC4;
                *(int *)((int)stk + 0) = 0x8C093488;
                t8 = (_jtActionSetInit(a4, 0x8C0934DC, 0x8C093628, 0x8C0B0134, 0x8C093488, 0xC4, t38, t37, 0x0));
                t7 = t8;
                t7 = (t7 + 0x6C);
                t41 = *(int *)((t9 + 0x4));
                *(unsigned int *)((t7 + 0x0)) = (*(int *)((t9 + 0x0)));
                *(unsigned int *)((t7 + 0x4)) = t41;
                *(unsigned int *)((t7 + 0x8)) = (*(int *)((t9 + 0x8)));
                (((struct o90_uint *)(t8))->v) = t3;
                FUN_8c27a488((t8 + 0x78), (t9 + 0xC), 0xC);
                t7 = ((((struct o7C_int *)(t8))->v));
                t7 = (t7 + 0x8000);
                (((struct o7C_uint *)(t8))->v) = t7;
                (((struct o8C_uint *)(t3))->v) = (((((struct o8C_int *)(t3))->v)) + 0x1);
            }
            t11 = (t11 + 0x1);
            t9 = (t9 + 0x1C);
            continue;
        }
        break;
    }
    t49 = (((struct oE8_int *)(a4))->v);
    t51 = t49;
    if (t49 == 0) {
        return (FUN_8c0b408c(t6));
    }
    return t51;
}
