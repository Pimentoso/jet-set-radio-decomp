/* Straight-line functions with calls and guards (batch gen_dn): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o0_int { int v; };
struct o0_uint { unsigned int v; };
struct o10_int { char p[0x10]; int v; };
struct o14_int { char p[0x14]; int v; };
struct o14_uint { char p[0x14]; unsigned int v; };
struct o158_uint { char p[0x158]; unsigned int v; };
struct o18_int { char p[0x18]; int v; };
struct o1C_int { char p[0x1C]; int v; };
struct o1C_uint { char p[0x1C]; unsigned int v; };
struct o20_int { char p[0x20]; int v; };
struct o20_uint { char p[0x20]; unsigned int v; };
struct o24_int { char p[0x24]; int v; };
struct o24_uint { char p[0x24]; unsigned int v; };
struct o28_int { char p[0x28]; int v; };
struct o28_uint { char p[0x28]; unsigned int v; };
struct o2C_int { char p[0x2C]; int v; };
struct o2C_uint { char p[0x2C]; unsigned int v; };
struct o38_int { char p[0x38]; int v; };
struct o38_uint { char p[0x38]; unsigned int v; };
struct o3C_int { char p[0x3C]; int v; };
struct o3C_uint { char p[0x3C]; unsigned int v; };
struct o4_int { char p[0x4]; int v; };
struct o4_uint { char p[0x4]; unsigned int v; };
struct o64_int { char p[0x64]; int v; };
struct o64_uint { char p[0x64]; unsigned int v; };
struct o68_int { char p[0x68]; int v; };
struct o68_uint { char p[0x68]; unsigned int v; };
struct o6C_int { char p[0x6C]; int v; };
struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_int { char p[0x70]; int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_int { char p[0x78]; int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o8_int { char p[0x8]; int v; };
struct o80_int { char p[0x80]; int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o88_int { char p[0x88]; int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_int { char p[0x98]; int v; };
struct oA4_int { char p[0xA4]; int v; };
struct oB0_int { char p[0xB0]; int v; };
struct oBC_int { char p[0xBC]; int v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC_int { char p[0xC]; int v; };
struct oC_uint { char p[0xC]; unsigned int v; };
struct oC0_int { char p[0xC0]; int v; };
struct oC0_uint { char p[0xC0]; unsigned int v; };
int FUN_8c01714c(int);
int FUN_8c0171fc(int);
int FUN_8c0172fc(void);
int FUN_8c017350(void);
int FUN_8c0210ec(void);
int FUN_8c03c584(int, int);
int FUN_8c03c610(int, int);
int FUN_8c0422d4(void);
int FUN_8c0422e0(void);
int FUN_8c0422ec(void);
int FUN_8c0422f8(void);
int FUN_8c042608(void);
int FUN_8c04dc24(int, int);
int FUN_8c04dd5c(int, int);
int FUN_8c0510d8(int, int);
int FUN_8c05117c(int, int);
int FUN_8c051f68(void);
int FUN_8c0520cc(int);
int FUN_8c05e10c(int);
int FUN_8c05e1dc(void);
int FUN_8c05e20c(int, int);
int FUN_8c06dbb0(void);
int FUN_8c071178(int, int, int, int);
int FUN_8c0b3f58(void);
int FUN_8c0c1688(void);
int FUN_8c0c1704(void);
int FUN_8c0c7b00(int, int, int);
int FUN_8c0c7b54(int, int, int);
int FUN_8c0c7b68(int, int, int);
int FUN_8c0c8918(int, int, int, int, int);
int FUN_8c0c897c(int, int, int);
int FUN_8c0d9fec(void);
int FUN_8c0db244(int, int);
int FUN_8c0db384(int, int);
int FUN_8c0db62c(int, int);
int FUN_8c0db76c(int, int);
int FUN_8c0ef9c8(int, int);
int _jtActionGet(int);
int _jtActionSetInit(int, int, int, int, int, int, int, int, int);
int njSetBackColor(int, int, int);
void FUN_8c0f3e64(int a4, int a5, int a6, int a7);
int FUN_8c05c120(int a4);
int FUN_8c0c802c(int a4);
int FUN_8c06f830(int a4, int a5, int a6, int a7);
int FUN_8c0e8588(int a4);
int FUN_8c0efa80(int a4, int a5, int a6, int a7);
void FUN_8c050de8(int a4, int a5);
void FUN_8c06fef8(int a4, int a5);
int FUN_8c051d40(void);
int FUN_8c038410(int a4, int a5);
int FUN_8c0309c0(void);
int FUN_8c0e16ec(int a4, int a5, int a6);

void FUN_8c0f3e64(int a4, int a5, int a6, int a7)
{
    register int t0;

    *(unsigned int *)((a5 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a6 + 0x0)) = 0xFFFFFFFF;
    *(unsigned int *)((a7 + 0x0)) = 0xFFFFFFFF;
    t0 = (((struct o78_int *)(a4))->v);
    if ((int)t0 > (int)0x49) {
        return;
    }
    if ((int)t0 < 0) {
        return;
    }
    switch ((t0 << 2)) {
        case 0:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x5;
            return;
        }
        case 4:
        case 12:
        case 180:
        {
            return;
        }
        case 8:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x10;
            return;
        }
        case 16:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xB;
            return;
        }
        case 20:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
            *(unsigned int *)((a6 + 0x0)) = 0x3;
            *(unsigned int *)((a7 + 0x0)) = 0x2;
            return;
        }
        case 24:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
            *(unsigned int *)((a6 + 0x0)) = 0x2;
            *(unsigned int *)((a7 + 0x0)) = 0x3;
            return;
        }
        case 28:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x1;
            *(unsigned int *)((a6 + 0x0)) = 0x2;
            *(unsigned int *)((a7 + 0x0)) = 0x3;
            return;
        }
        case 32:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x1;
            *(unsigned int *)((a6 + 0x0)) = 0x3;
            *(unsigned int *)((a7 + 0x0)) = 0x2;
            return;
        }
        case 36:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x4;
            *(unsigned int *)((a6 + 0x0)) = 0x0;
            *(unsigned int *)((a7 + 0x0)) = 0x5;
            return;
        }
        case 40:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x4;
            *(unsigned int *)((a6 + 0x0)) = 0x5;
            *(unsigned int *)((a7 + 0x0)) = 0x0;
            return;
        }
        case 44:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x5;
            *(unsigned int *)((a6 + 0x0)) = 0x1;
            *(unsigned int *)((a7 + 0x0)) = 0x4;
            return;
        }
        case 48:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x5;
            *(unsigned int *)((a6 + 0x0)) = 0x4;
            *(unsigned int *)((a7 + 0x0)) = 0x1;
            return;
        }
        case 52:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x6;
            *(unsigned int *)((a6 + 0x0)) = 0x8;
            *(unsigned int *)((a7 + 0x0)) = 0x9;
            return;
        }
        case 56:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x6;
            *(unsigned int *)((a6 + 0x0)) = 0x9;
            *(unsigned int *)((a7 + 0x0)) = 0x8;
            return;
        }
        case 60:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xA;
            *(unsigned int *)((a6 + 0x0)) = 0x8;
            *(unsigned int *)((a7 + 0x0)) = 0x6;
            return;
        }
        case 64:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xA;
            *(unsigned int *)((a6 + 0x0)) = 0x6;
            *(unsigned int *)((a7 + 0x0)) = 0x8;
            return;
        }
        case 68:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x7;
            *(unsigned int *)((a6 + 0x0)) = 0x9;
            *(unsigned int *)((a7 + 0x0)) = 0xB;
            return;
        }
        case 72:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x7;
            *(unsigned int *)((a6 + 0x0)) = 0xB;
            *(unsigned int *)((a7 + 0x0)) = 0x9;
            return;
        }
        case 76:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xB;
            *(unsigned int *)((a6 + 0x0)) = 0x7;
            *(unsigned int *)((a7 + 0x0)) = 0xA;
            return;
        }
        case 80:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xB;
            *(unsigned int *)((a6 + 0x0)) = 0xA;
            *(unsigned int *)((a7 + 0x0)) = 0x7;
            return;
        }
        case 84:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xC;
            *(unsigned int *)((a6 + 0x0)) = 0xF;
            *(unsigned int *)((a7 + 0x0)) = 0x10;
            return;
        }
        case 88:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xC;
            *(unsigned int *)((a6 + 0x0)) = 0x10;
            *(unsigned int *)((a7 + 0x0)) = 0xF;
            return;
        }
        case 92:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x11;
            *(unsigned int *)((a6 + 0x0)) = 0x10;
            *(unsigned int *)((a7 + 0x0)) = 0xC;
            return;
        }
        case 96:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x11;
            *(unsigned int *)((a6 + 0x0)) = 0xC;
            *(unsigned int *)((a7 + 0x0)) = 0x10;
            return;
        }
        case 100:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xE;
            *(unsigned int *)((a6 + 0x0)) = 0x11;
            *(unsigned int *)((a7 + 0x0)) = 0xD;
            return;
        }
        case 104:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xE;
            *(unsigned int *)((a6 + 0x0)) = 0xD;
            *(unsigned int *)((a7 + 0x0)) = 0x11;
            return;
        }
        case 108:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xD;
            *(unsigned int *)((a6 + 0x0)) = 0xF;
            *(unsigned int *)((a7 + 0x0)) = 0xE;
            return;
        }
        case 112:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xD;
            *(unsigned int *)((a6 + 0x0)) = 0xE;
            *(unsigned int *)((a7 + 0x0)) = 0xF;
            return;
        }
        case 116:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x7;
            *(unsigned int *)((a6 + 0x0)) = 0x5;
            *(unsigned int *)((a7 + 0x0)) = 0x11;
            return;
        }
        case 120:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x4;
            *(unsigned int *)((a6 + 0x0)) = 0x6;
            *(unsigned int *)((a7 + 0x0)) = 0xD;
            return;
        }
        case 124:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x12;
            return;
        }
        case 128:
        case 188:
        case 192:
        case 196:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x3;
            return;
        }
        case 132:
        case 200:
        case 204:
        case 208:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x2;
            return;
        }
        case 136:
        case 212:
        case 216:
        case 220:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xC;
            return;
        }
        case 140:
        case 224:
        case 228:
        case 232:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x0;
            return;
        }
        case 144:
        case 236:
        case 240:
        case 244:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x1;
            return;
        }
        case 148:
        case 248:
        case 252:
        case 256:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x8;
            return;
        }
        case 152:
        case 260:
        case 264:
        case 268:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xA;
            return;
        }
        case 156:
        case 272:
        case 276:
        case 280:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x9;
            return;
        }
        case 160:
        case 284:
        case 288:
        case 292:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xE;
            return;
        }
        case 164:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x4;
            return;
        }
        case 168:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x6;
            return;
        }
        case 172:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x7;
            return;
        }
        case 176:
        {
            *(unsigned int *)((a5 + 0x0)) = 0xD;
            return;
        }
        default:
        {
            *(unsigned int *)((a5 + 0x0)) = 0x11;
            return;
        }
    }
}

int FUN_8c05c120(int a4)
{
    register int t0;
    register int t1;

    t0 = (((struct o98_int *)(a4))->v);
    t1 = *(int *)((t0 + 0x0));
    if ((int)t1 > (int)0x21) {
        return 0x21;
    }
    if ((int)t1 < 0) {
        return 0x21;
    }
    switch ((t1 << 2)) {
        case 0:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C184EF0)));
            return 0x94;
        }
        case 4:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C184F7C)));
            return 0x94;
        }
        case 8:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C184FC4)));
            return 0x94;
        }
        case 12:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C185088)));
            return 0x94;
        }
        case 16:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C18514C)));
            return 0x94;
        }
        case 20:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C185750)));
            return 0x94;
        }
        case 24:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1857F4)));
            return 0x94;
        }
        case 28:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C185A38)));
            return 0x94;
        }
        case 32:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C185E10)));
            return 0x94;
        }
        case 36:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1861F8)));
            return 0x94;
        }
        case 40:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1865E0)));
            return 0x94;
        }
        case 44:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1869C8)));
            return 0x94;
        }
        case 48:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C186DB0)));
            return 0x94;
        }
        case 52:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1B6DB4)));
            return 0x94;
        }
        case 56:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C187EB8)));
            return 0x94;
        }
        case 60:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C18AF98)));
            return 0x94;
        }
        case 64:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C18C5E4)));
            return 0x94;
        }
        case 68:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C188C44)));
            return 0x94;
        }
        case 72:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C189D18)));
            return 0x94;
        }
        case 76:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C18C880)));
            return 0x94;
        }
        case 80:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1A5E60)));
            return 0x94;
        }
        case 84:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1B53A0)));
            return 0x94;
        }
        case 88:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1C8AE0)));
            return 0x94;
        }
        case 92:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C18E894)));
            return 0x94;
        }
        case 96:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C190D0C)));
            return 0x94;
        }
        case 100:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C18FA14)));
            return 0x94;
        }
        case 104:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C191038)));
            return 0x94;
        }
        case 108:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C193AA8)));
            return 0x94;
        }
        case 112:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C190E6C)));
            return 0x94;
        }
        case 116:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C190EF0)));
            return 0x94;
        }
        case 120:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C190F94)));
            return 0x94;
        }
        case 124:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1951A4)));
            return 0x94;
        }
        case 128:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C191080)));
            return 0x94;
        }
        default:
        {
            (((struct o94_uint *)(a4))->v) = (*(int *)((((*(int *)((t0 + 0x4))) << 2) + 0x8C1910E4)));
            return 0x94;
        }
    }
}

int FUN_8c0c802c(int a4)
{

    register int R5;
    register int R7;
    register int R9;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    v0_5 = a4;
    v0_0 = (v0_5);
    if (((*(int *)((v0_5 + 0x0))) == 0x59414C50)) goto L_8C0C804C;
    L_8C0C8042:;
    goto L_8C0C8042;
    L_8C0C804C:;
    *(unsigned int *)((v0_0 + 0x4)) = ((*(int *)((v0_0 + 0x4))) + v0_0);
    *(unsigned int *)((v0_0 + 0x8)) = ((*(int *)((v0_0 + 0x8))) + v0_0);
    v0_1 = ((*(int *)((v0_0 + 0x8))));
    v0_4 = ((*(int *)((v0_0 + 0x4))));
    L_8C0C8142:;
    v0_2 = *(int *)((v0_4 + 0x0));
    v0_3 = (v0_2);
    if (!((v0_2 != 0))) goto L_8C0C8328;
    if (((*(int *)((v0_4 + 0x4))) != 0)) goto L_8C0C8062;
    goto L_8C0C8328;
    L_8C0C8328:;
    v0_3 = *(int *)((v0_1 + 0x0));
    v0_2 = (v0_3);
    if (((int)v0_3 < 0)) goto L_8C0C8332;
    v0_2 = (0x0);
    v0_3 = (0x4);
    R5 = ((v0_1 + 0x4));
    v0_4 = (0x0);
    L_8C0C8166:;
    v0_6 = *(int *)((R5 + v0_2));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0C8174;
    *(unsigned int *)((R5 + v0_2)) = (v0_0 + v0_5);
    v0_5 = (unsigned int)v0_3 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0C8166;
    v0_2 = (0x0);
    v0_3 = (0x4);
    R5 = ((v0_1 + 0x24));
    v0_4 = (0x0);
    L_8C0C818A:;
    v0_6 = *(int *)((R5 + v0_2));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0C8198;
    *(unsigned int *)((R5 + v0_2)) = (v0_0 + v0_5);
    v0_5 = (unsigned int)v0_3 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0C818A;
    v0_2 = (0x0);
    v0_3 = (0x4);
    R5 = ((v0_1 + 0x44));
    v0_4 = (0x0);
    L_8C0C81AE:;
    v0_6 = *(int *)((R5 + v0_2));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0C81BC;
    *(unsigned int *)((R5 + v0_2)) = (v0_0 + v0_5);
    v0_5 = (unsigned int)v0_3 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0C81AE;
    v0_2 = (0x0);
    v0_3 = (0x4);
    R5 = ((v0_1 + 0x54));
    v0_4 = (0x0);
    L_8C0C81D2:;
    v0_6 = *(int *)((R5 + v0_2));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0C81E0;
    *(unsigned int *)((R5 + v0_2)) = (v0_0 + v0_5);
    v0_5 = (unsigned int)v0_3 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0C81D2;
    v0_2 = (0x0);
    v0_3 = (0x4);
    R5 = ((v0_1 + 0x14));
    v0_4 = (0x0);
    L_8C0C81F6:;
    v0_6 = *(int *)((R5 + v0_2));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0C8204;
    *(unsigned int *)((R5 + v0_2)) = (v0_0 + v0_5);
    v0_5 = (unsigned int)v0_3 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0C81F6;
    v0_2 = (0x0);
    v0_3 = (0x4);
    R5 = ((v0_1 + 0x34));
    v0_4 = (0x0);
    L_8C0C821A:;
    v0_6 = *(int *)((R5 + v0_2));
    v0_5 = (v0_6);
    if ((v0_6 == 0)) goto L_8C0C8228;
    *(unsigned int *)((R5 + v0_2)) = (v0_0 + v0_5);
    v0_5 = (unsigned int)v0_3 > (unsigned int)(v0_4 + 0x1);
    v0_2 = ((v0_2 + 0x4));
    v0_4 = ((v0_4 + 0x1));
    if (v0_5) goto L_8C0C821A;
    v0_3 = (((struct o64_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C8248;
    (((struct o64_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_3 = (((struct o68_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C8260;
    (((struct o68_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_3 = (((struct o6C_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C8278;
    (((struct o6C_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_3 = (((struct o70_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C8290;
    (((struct o70_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_3 = (((struct o74_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C82A8;
    (((struct o74_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_3 = (((struct o78_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C82C0;
    (((struct o78_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_3 = (((struct o7C_int *)(v0_1))->v);
    v0_2 = (v0_3);
    if ((v0_3 == 0)) goto L_8C0C82D8;
    (((struct o7C_uint *)(v0_1))->v) = (v0_0 + v0_2);
    v0_4 = (((struct o80_int *)(v0_1))->v);
    v0_2 = (0x80);
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0C82F0;
    *(unsigned int *)((v0_1 + v0_2)) = (v0_0 + v0_3);
    v0_4 = (((struct o84_int *)(v0_1))->v);
    v0_2 = (0x84);
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0C8308;
    *(unsigned int *)((v0_1 + v0_2)) = (v0_0 + v0_3);
    v0_4 = (((struct o88_int *)(v0_1))->v);
    v0_2 = (0x88);
    v0_3 = (v0_4);
    if ((v0_4 == 0)) goto L_8C0C8320;
    *(unsigned int *)((v0_1 + v0_2)) = (v0_0 + v0_3);
    v0_1 = ((v0_1 + 0x8C));
    goto L_8C0C8328;
    L_8C0C8320:;
    goto L_8C0C8320;
    L_8C0C8308:;
    goto L_8C0C8308;
    L_8C0C82F0:;
    goto L_8C0C82F0;
    L_8C0C82D8:;
    goto L_8C0C82D8;
    L_8C0C82C0:;
    goto L_8C0C82C0;
    L_8C0C82A8:;
    goto L_8C0C82A8;
    L_8C0C8290:;
    goto L_8C0C8290;
    L_8C0C8278:;
    goto L_8C0C8278;
    L_8C0C8260:;
    goto L_8C0C8260;
    L_8C0C8248:;
    goto L_8C0C8248;
    L_8C0C8228:;
    goto L_8C0C8228;
    L_8C0C8204:;
    goto L_8C0C8204;
    L_8C0C81E0:;
    goto L_8C0C81E0;
    L_8C0C81BC:;
    goto L_8C0C81BC;
    L_8C0C8198:;
    goto L_8C0C8198;
    L_8C0C8174:;
    goto L_8C0C8174;
    L_8C0C8332:;
    return v0_2;
    L_8C0C8062:;
    if (((unsigned int)v0_3 > (unsigned int)0x7)) goto L_8C0C8140;
    v0_2 = (0x1);
    if (((unsigned int)v0_3 < (unsigned int)0x1)) goto L_8C0C8140;
    switch ((((v0_3 - v0_2) << 2))) { case 0: goto L_8C0C8098; case 4: goto L_8C0C80B0; case 8: goto L_8C0C80C8; case 12: goto L_8C0C80EC; case 16: goto L_8C0C810C; case 20: goto L_8C0C8120; case 24: goto L_8C0C8134; }
    L_8C0C8134:;
    FUN_8c0c897c((R5 + v0_0), 0x0, v0_0);
    L_8C0C8140:;
    v0_4 = ((v0_4 + 0x8));
    goto L_8C0C8142;
    L_8C0C8120:;
    FUN_8c0c7b68((v0_4 + 0x4), 0x0, v0_0);
    goto L_8C0C8140;
    L_8C0C810C:;
    FUN_8c0c7b54((v0_4 + 0x4), 0x0, v0_0);
    goto L_8C0C8140;
    L_8C0C80EC:;
    if ((v0_2 == 0)) goto L_8C0C8108;
    FUN_8c0c8918(v0_2, (R5 + v0_0), 0x0, v0_0, 0x3);
    goto L_8C0C8140;
    L_8C0C8108:;
    goto L_8C0C8108;
    L_8C0C80C8:;
    if ((v0_2 == 0)) goto L_8C0C80E8;
    FUN_8c0c8918(v0_2, (R5 + v0_0), 0x0, v0_0, 0xB0);
    goto L_8C0C8140;
    L_8C0C80E8:;
    goto L_8C0C80E8;
    L_8C0C80B0:;
    FUN_8c0c7b00((v0_4 + 0x4), 0x0, v0_0);
    if ((v0_2 != 0)) goto L_8C0C8140;
    *(volatile int *)((v0_4 + 0x4));
    goto L_8C0C8140;
    L_8C0C8098:;
    FUN_8c0c7b00((v0_4 + 0x4), 0x0, v0_0);
    if ((v0_2 != 0)) goto L_8C0C8140;
    *(volatile int *)((v0_4 + 0x4));
    goto L_8C0C8140;
}

int FUN_8c06f830(int a4, int a5, int a6, int a7)
{
    register int t6;
    register int t7;
    register int t19;
    register int t20;
    register int t24;
    register int t27;
    register int t36;
    register int t39;
    register int t43;
    register int t46;
    register int t50;
    register int t53;
    register int t57;
    register int t60;
    register int t64;
    register int t67;
    register int t73;
    register int t76;
    register int t79;
    register int t83;
    register int t86;
    register int t92;
    register int t95;
    register int t98;
    register int t104;
    register int t107;
    register int t110;

    register int R0;
    register int R2;
    register int R3;
    register int R4;
    register int R5;
    register int R6;
    register int R7;
    register int R13;
    register int R14;
    register float F1;
    register float F5;
    register float F6;
    register float F8;
    register float F9;
    register float F10;
    register float F12;
    register int T_;
    R4 = a4;
    R5 = a5;
    R6 = a6;
    R7 = a7;
    R13 = (R4);
    R14 = (R5);
    if (((unsigned int)R5 > (unsigned int)0x4)) goto L_8C06F84A;
    if ((R14 == 4)) goto L_8C06F894;
    L_8C06FAC0:;
    R0 = (0x17);
    if (((unsigned int)R14 >= (unsigned int)0x17)) goto L_8C06FB2E;
    t6 = *(int *)(((R14 << 2) + 0x8C1B63F4));
    t7 = *(signed char *)((t6 + 0x0));
    R2 = ((unsigned char)t7);
    R4 = (t6);
    if (((unsigned char)(unsigned char)t7 != 3)) goto L_8C06FB00;
    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((R4 + 0x1))) << 2) << 1))) = 0x1;
    R0 = ((FUN_8c071178((signed char)(*(signed char *)((R4 + 0x1))), R5, R6, R7)));
    L_8C06FB2E:;
    return R0;
    L_8C06FB00:;
    R0 = (0x1);
    if (((unsigned int)0x1 >= (unsigned int)(unsigned char)(R2 - 1))) goto L_8C06FB2E;
    t20 = FUN_8c06dbb0();
    t19 = R14;
    R0 = ((_jtActionSetInit(R13, 0x8C07049C, 0x0, 0x8C0703DC, 0x8C070400, 0x84, t20, t19, 0x38)));
    goto L_8C06FB2E;
    L_8C06F894:;
    t24 = *(signed char *)((((((struct o4_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t24);
    if (((unsigned char)(unsigned char)t24 == 0)) goto L_8C06F8A6;
    goto L_8C06FB2E;
    L_8C06F8A6:;
    t27 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x1, R6, R7);
    *(unsigned char *)((((((struct o4_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06F84A:;
    R2 = (R14);
    if (((unsigned int)R14 <= (unsigned int)0x20)) goto L_8C06F856;
    goto L_8C06FAC0;
    L_8C06F856:;
    R0 = (0x17);
    if (((unsigned int)R2 >= (unsigned int)0x17)) goto L_8C06F860;
    goto L_8C06FAC0;
    L_8C06F860:;
    switch ((((R2 - R0) << 2))) { case 0: goto L_8C06FA08; case 4: goto L_8C06FA38; case 8: goto L_8C06FA64; case 12: goto L_8C06F8C4; case 16: goto L_8C06F910; case 20: goto L_8C06F95C; case 24: goto L_8C06F98C; case 28: goto L_8C06F9D8; case 32: goto L_8C06FA90; case 36: goto L_8C06FA94; }
    L_8C06FA94:;
    t36 = *(signed char *)((((((struct o3C_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t36);
    if (((unsigned char)(unsigned char)t36 != 0)) goto L_8C06FB2E;
    t39 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0xF, R6, R7);
    *(unsigned char *)((((((struct o3C_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06FA90:;
    goto L_8C06FB2E;
    L_8C06FA64:;
    t43 = *(signed char *)((((((struct o24_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t43);
    if (((unsigned char)(unsigned char)t43 != 0)) goto L_8C06FB2E;
    t46 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x9, R6, R7);
    *(unsigned char *)((((((struct o24_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06FA38:;
    t50 = *(signed char *)((((((struct o20_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t50);
    if (((unsigned char)(unsigned char)t50 != 0)) goto L_8C06FB2E;
    t53 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x8, R6, R7);
    *(unsigned char *)((((((struct o20_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06FA08:;
    t57 = *(signed char *)((((((struct o14_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t57);
    if (((unsigned char)(unsigned char)t57 == 0)) goto L_8C06FA1A;
    goto L_8C06FB2E;
    L_8C06FA1A:;
    t60 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x5, R6, R7);
    *(unsigned char *)((((((struct o14_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06F9D8:;
    t64 = *(signed char *)((((((struct o28_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t64);
    if (((unsigned char)(unsigned char)t64 == 0)) goto L_8C06F9EA;
    goto L_8C06FB2E;
    L_8C06F9EA:;
    t67 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0xA, R6, R7);
    *(unsigned char *)((((((struct o28_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06F98C:;
    if (((unsigned char)(unsigned char)(*(signed char *)((((((struct oC_int *)0x8C1B63F4)->v)) + 0x0))) != 0)) goto L_8C06F9AA;
    t73 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x3, R6, R7);
    *(unsigned char *)((((((struct oC_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    L_8C06F9AA:;
    t76 = *(signed char *)((((((struct o38_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t76);
    if (((unsigned char)(unsigned char)t76 == 0)) goto L_8C06F9BC;
    goto L_8C06FB2E;
    L_8C06F9BC:;
    t79 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0xE, R6, R7);
    *(unsigned char *)((((((struct o38_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06F95C:;
    t83 = *(signed char *)((((((struct o1C_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t83);
    if (((unsigned char)(unsigned char)t83 == 0)) goto L_8C06F96E;
    goto L_8C06FB2E;
    L_8C06F96E:;
    t86 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x7, R6, R7);
    *(unsigned char *)((((((struct o1C_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06F910:;
    if (((unsigned char)(unsigned char)(*(signed char *)((((((struct o4_int *)0x8C1B63F4)->v)) + 0x0))) != 0)) goto L_8C06F92E;
    t92 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x1, R6, R7);
    *(unsigned char *)((((((struct o4_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    L_8C06F92E:;
    t95 = *(signed char *)((((((struct o2C_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t95);
    if (((unsigned char)(unsigned char)t95 == 0)) goto L_8C06F940;
    goto L_8C06FB2E;
    L_8C06F940:;
    t98 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0xB, R6, R7);
    *(unsigned char *)((((((struct o2C_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
    L_8C06F8C4:;
    if (((unsigned char)(unsigned char)(*(signed char *)((((((struct o0_int *)0x8C1B63F4)->v)) + 0x0))) != 0)) goto L_8C06F8E2;
    t104 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0x0, R6, R7);
    *(unsigned char *)((((((struct o0_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    L_8C06F8E2:;
    t107 = *(signed char *)((((((struct o2C_int *)0x8C1B63F4)->v)) + 0x0));
    R0 = ((unsigned char)(unsigned char)t107);
    if (((unsigned char)(unsigned char)t107 == 0)) goto L_8C06F8F4;
    goto L_8C06FB2E;
    L_8C06F8F4:;
    t110 = ((int (*)(int, int, int, int))(FUN_8c06f830))(R13, 0xB, R6, R7);
    *(unsigned char *)((((((struct o2C_int *)0x8C1B63F4)->v)) + 0x0)) = 0x1;
    R0 = (0x1);
    goto L_8C06FB2E;
}

int FUN_8c0e8588(int a4)
{
    register int t0;

    t0 = (((struct o80_int *)(a4))->v);
    if ((int)t0 > (int)0x12) {
        return 0x12;
    }
    if ((int)t0 < 0) {
        return 0x12;
    }
    switch ((t0 << 2)) {
        case 0:
        {
            (((struct oBC_uint *)(a4))->v) = 0x0;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D44F0);
            return 0x158;
        }
        case 4:
        {
            (((struct oBC_uint *)(a4))->v) = 0x0;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D46B0);
            return 0x158;
        }
        case 8:
        {
            (((struct oBC_uint *)(a4))->v) = 0x1;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D473C);
            return 0x158;
        }
        case 12:
        {
            (((struct oBC_uint *)(a4))->v) = 0x2;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D48E0);
            return 0x158;
        }
        case 16:
        {
            (((struct oBC_uint *)(a4))->v) = 0x0;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D4A84);
            return 0x158;
        }
        case 20:
        {
            (((struct oBC_uint *)(a4))->v) = 0x0;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D4C98);
            return 0x158;
        }
        case 24:
        {
            (((struct oBC_uint *)(a4))->v) = 0x1;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D4EAC);
            return 0x158;
        }
        case 28:
        {
            (((struct oBC_uint *)(a4))->v) = 0x2;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D506C);
            return 0x158;
        }
        case 32:
        {
            (((struct oBC_uint *)(a4))->v) = 0x2;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D63AC);
            return 0x158;
        }
        case 36:
        {
            (((struct oBC_uint *)(a4))->v) = 0x3;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D656C);
            return 0x158;
        }
        case 40:
        {
            (((struct oBC_uint *)(a4))->v) = 0x4;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D672C);
            return 0x158;
        }
        case 44:
        {
            (((struct oBC_uint *)(a4))->v) = 0x2;
            return 0xBC;
        }
        case 48:
        {
            (((struct oBC_uint *)(a4))->v) = 0x3;
            return 0xBC;
        }
        case 52:
        {
            (((struct oBC_uint *)(a4))->v) = 0x4;
            return 0xBC;
        }
        case 56:
        {
            (((struct oBC_uint *)(a4))->v) = 0x5;
            return 0xBC;
        }
        case 60:
        {
            (((struct oBC_uint *)(a4))->v) = 0x1;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D68EC);
            return 0x158;
        }
        case 64:
        {
            (((struct oBC_uint *)(a4))->v) = 0x6;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D6B00);
            return 0x158;
        }
        case 68:
        {
            (((struct oBC_uint *)(a4))->v) = 0x2;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D705C);
            return 0x158;
        }
        default:
        {
            (((struct oBC_uint *)(a4))->v) = 0x1D;
            t0 = (((struct oC0_int *)(a4))->v);
            (((struct o158_uint *)(a4))->v) = (((((t0 << 2) << 1) - t0) << 2) + 0x8C1D7238);
            t0 = (((struct oC0_int *)(a4))->v);
            if (((int)t0 <= (int)0x4) && ((int)t0 >= 0)) {
                switch ((t0 << 2)) {
                    case 0:
                    {
                        (((struct oC0_uint *)(a4))->v) = 0x3;
                        return 0xC0;
                    }
                    case 4:
                    {
                        (((struct oC0_uint *)(a4))->v) = 0x4;
                        return 0xC0;
                    }
                    case 8:
                    {
                        (((struct oC0_uint *)(a4))->v) = 0x0;
                        return 0xC0;
                    }
                    case 12:
                    {
                        (((struct oC0_uint *)(a4))->v) = 0x1;
                        return 0xC0;
                    }
                    default:
                    {
                        (((struct oC0_uint *)(a4))->v) = 0x2;
                        return 0xC0;
                    }
                }
            }
            return 0x4;
        }
    }
}

int FUN_8c0efa80(int a4, int a5, int a6, int a7)
{
    int stk[15];
    register int t1;
    register int t3;
    register int t5;
    register int t7;
    register int t8;
    register int t84;
    register int t75;
    register int t9;
    register int t13;
    register int t14;
    register int t19;
    register int t20;
    register int t25;
    register int t27;
    register int t28;
    register int t30;
    register int t32;
    register int t40;
    register int t42;
    register int t48;
    register int t53;
    register int t55;
    register int t60;
    register int t71;

    t1 = (((struct o4_int *)0x8C1E71F0)->v);
    *(unsigned int *)(((((int)stk + 20) + 0x10) + 0x0)) = ((((struct o0_int *)0x8C1E71F0)->v));
    *(unsigned int *)(((((int)stk + 20) + 0x10) + 0x4)) = t1;
    t3 = (((struct oC_int *)0x8C1E71F0)->v);
    *(unsigned int *)(((((int)stk + 20) + 0x10) + 0x8)) = ((((struct o8_int *)0x8C1E71F0)->v));
    *(unsigned int *)(((((int)stk + 20) + 0x10) + 0xC)) = t3;
    t5 = (((struct o14_int *)0x8C1E71F0)->v);
    *(unsigned int *)((((int)stk + 20) + 0x0)) = ((((struct o10_int *)0x8C1E71F0)->v));
    *(unsigned int *)((((int)stk + 20) + 0x4)) = t5;
    t7 = (((struct o1C_int *)0x8C1E71F0)->v);
    *(unsigned int *)((((int)stk + 20) + 0x8)) = ((((struct o18_int *)0x8C1E71F0)->v));
    *(unsigned int *)((((int)stk + 20) + 0xC)) = t7;
    t8 = (((struct o70_int *)(a4))->v);
    t84 = 0x9;
    if ((int)t8 > (int)0x9) {
    } else {
        t75 = 0x9;
        if ((int)t8 < 0) {
        } else {
            switch ((t8 << 2)) {
                case 0:
                {
                    t9 = _jtActionGet(0x6);
                    (((struct o7C_uint *)(t9))->v) = 0x0;
                    (((struct o80_uint *)(t9))->v) = 0x1;
                    (((struct o8C_uint *)(t9))->v) = 0x0;
                    *(int *)((int)stk + 16) = 0x0;
                    *(int *)((int)stk + 12) = (((int)stk + 16) + 0x14);
                    *(int *)((int)stk + 8) = 0x7;
                    *(int *)((int)stk + 4) = 0x148;
                    *(int *)((int)stk + 0) = 0x8C016794;
                    _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 16) + 0x14), 0x0);
                    FUN_8c0210ec();
                    FUN_8c0172fc();
                    (((struct o70_uint *)(a4))->v) = 0x1;
                    t71 = 0x70;
                }
                    break;
                case 4:
                {
                    t13 = _jtActionGet(0x7);
                    t71 = t13;
                    if (t13 != 0) {
                    } else {
                        *(int *)((int)stk + 16) = 0x0;
                        t14 = *(int *)0x8C105B74;
                        *(int *)((int)stk + 12) = (t14 + 0x10);
                        *(int *)((int)stk + 8) = 0x7;
                        *(int *)((int)stk + 4) = 0x148;
                        *(int *)((int)stk + 0) = 0x8C016794;
                        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (t14 + 0x10), 0x0);
                        (((struct o70_uint *)(a4))->v) = 0x2;
                        t71 = 0x70;
                    }
                }
                    break;
                case 8:
                {
                    t19 = _jtActionGet(0x7);
                    t71 = t19;
                    if (t19 != 0) {
                    } else {
                        t20 = FUN_8c0422ec();
                        *(int *)((int)stk + 16) = 0x0;
                        *(int *)((int)stk + 12) = (((t20 << 2) << 2) + 0x8C105B84);
                        *(int *)((int)stk + 8) = 0x7;
                        *(int *)((int)stk + 4) = 0x148;
                        *(int *)((int)stk + 0) = 0x8C016794;
                        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((t20 << 2) << 2) + 0x8C105B84), 0x0);
                        (((struct o70_uint *)(a4))->v) = 0x3;
                        t71 = 0x70;
                    }
                }
                    break;
                case 12:
                {
                    t25 = _jtActionGet(0x7);
                    t71 = t25;
                    if (t25 != 0) {
                    } else {
                        t27 = (((struct o8C_int *)((_jtActionGet(0x6))))->v);
                        t28 = FUN_8c042608();
                        t30 = ((int (*)(int, int, int, int, int, int, int, int, int, int, int))((*(int *)(((t27 << 2) + 0x8C176EC8)))))(t28, a5, a6, a7, *(int *)((int)stk + 20), *(int *)((int)stk + 20 + 4), *(int *)((int)stk + 20 + 8), *(int *)((int)stk + 20 + 12), *(int *)((int)stk + 20 + 16), *(int *)((int)stk + 20 + 20), *(int *)((int)stk + 20 + 24));
                        FUN_8c05e10c(t27);
                        t32 = _jtActionGet(0x6);
                        FUN_8c05e20c(t32, t30);
                        (((struct o70_uint *)(a4))->v) = 0x4;
                        t71 = 0x70;
                    }
                }
                    break;
                case 16:
                {
                    t40 = _jtActionGet((*(int *)0x8C1B53B0));
                    t71 = t40;
                    if (t40 == 0) {
                        t42 = (((struct o78_int *)((_jtActionGet(0x6))))->v);
                        *(int *)((int)stk + 16) = 0x0;
                        *(int *)((int)stk + 12) = (((((t42 << 2) + t42) << 2) << 1) + 0x8C1E6F48);
                        *(int *)((int)stk + 8) = 0x7;
                        *(int *)((int)stk + 4) = 0x148;
                        *(int *)((int)stk + 0) = 0x8C016794;
                        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((((t42 << 2) + t42) << 2) << 1) + 0x8C1E6F48), 0x0);
                        (((struct o70_uint *)(a4))->v) = 0x5;
                        t71 = 0x70;
                    }
                }
                    break;
                case 20:
                {
                    t48 = _jtActionGet(0x7);
                    t71 = t48;
                    if (t48 == 0) {
                        *(int *)((int)stk + 16) = 0x0;
                        *(int *)((int)stk + 12) = (((int)stk + 16) + 0x4);
                        *(int *)((int)stk + 8) = 0x7;
                        *(int *)((int)stk + 4) = 0x148;
                        *(int *)((int)stk + 0) = 0x8C016794;
                        _jtActionSetInit(a4, 0x8C0167A0, 0x8C017108, 0x8C016650, 0x8C016794, 0x148, 0x7, (((int)stk + 16) + 0x4), 0x0);
                        (((struct o70_uint *)(a4))->v) = 0x6;
                        t71 = 0x70;
                    }
                }
                    break;
                case 24:
                {
                    t53 = _jtActionGet(0x7);
                    t71 = t53;
                    if (t53 == 0) {
                        FUN_8c017350();
                        t55 = _jtActionGet(0x6);
                        *(int *)((int)stk + 16) = 0x0;
                        *(int *)((int)stk + 12) = (t55 + 0x78);
                        *(int *)((int)stk + 8) = 0x1B;
                        *(int *)((int)stk + 4) = 0xA4;
                        *(int *)((int)stk + 0) = 0x8C027FEC;
                        _jtActionSetInit(a4, 0x8C028010, 0x0, 0x8C027F44, 0x8C027FEC, 0xA4, 0x1B, (t55 + 0x78), 0x0);
                        (((struct o70_uint *)(a4))->v) = 0x7;
                        t71 = 0x70;
                    }
                }
                    break;
                case 28:
                {
                    t60 = _jtActionGet(0x1B);
                    t71 = t60;
                    if (t60 == 0) {
                        (((struct o70_uint *)(a4))->v) = 0x8;
                        t71 = 0x70;
                    }
                }
                    break;
                case 32:
                {
                    njSetBackColor(0xFF000000, 0xFF000000, 0xFF000000);
                    FUN_8c01714c(0x4);
                    FUN_8c0d9fec();
                    FUN_8c05e1dc();
                    FUN_8c0171fc(0x1);
                    FUN_8c0b3f58();
                    (((struct o70_uint *)(a4))->v) = 0x9;
                    t71 = 0x70;
                }
                    break;
                default:
                {
                    t71 = (FUN_8c0ef9c8(a4, 0x3));
                }
                    break;
            }
            t75 = t71;
        }
        t84 = t75;
    }
    return t84;
}

void FUN_8c050de8(int a4, int a5)
{
    if ((int)a5 <= (int)0x51) {
        if ((int)a5 >= (int)0x51) {
            FUN_8c0510d8(a4, 0x0);
        } else {
            if ((int)a5 <= (int)0x25) {
                if ((int)a5 < (int)0x24) {
                } else {
                    if (a5 != 36) {
                        if (a5 != 37) {
                        } else {
                            FUN_8c0510d8(a4, 0x0);
                        }
                    } else {
                        FUN_8c0510d8(a4, 0x0);
                    }
                }
            } else {
                if (a5 != 63) {
                } else {
                    FUN_8c0510d8(a4, 0x0);
                }
            }
        }
    } else {
        if ((int)a5 <= (int)0x62) {
            if (a5 != 98) {
            } else {
                FUN_8c05117c(a4, 0x0);
                FUN_8c05117c(a4, 0x1);
                FUN_8c05117c(a4, 0x3);
            }
        } else {
            if (((int)a5 <= (int)0x6C) && ((int)a5 >= (int)0x65)) {
                switch (a5) {
                case 101:
                    FUN_8c05117c(a4, 0x0);
                    FUN_8c05117c(a4, 0x1);
                    FUN_8c05117c(a4, 0x3);
                    break;
                case 104:
                    FUN_8c05117c(a4, 0x0);
                    FUN_8c05117c(a4, 0x1);
                    FUN_8c05117c(a4, 0x3);
                    break;
                case 106:
                    FUN_8c05117c(a4, 0x0);
                    FUN_8c05117c(a4, 0x1);
                    FUN_8c05117c(a4, 0x3);
                    break;
                case 108:
                    FUN_8c05117c(a4, 0x0);
                    FUN_8c05117c(a4, 0x1);
                    FUN_8c05117c(a4, 0x3);
                    break;
                }
            }
        }
    }
    if ((int)a5 <= (int)0x3A) {
        if ((int)a5 >= (int)0x3A) {
            FUN_8c0510d8(a4, 0x1);
        } else {
            if (a5 == 50) {
                FUN_8c0510d8(a4, 0x1);
            }
        }
    } else {
        if ((int)a5 <= (int)0x6E) {
            if ((int)a5 >= (int)0x63) {
                switch (((a5 - 0x63) << 2)) {
                    case 0:
                    {
                        FUN_8c05117c(a4, 0x0);
                        FUN_8c05117c(a4, 0x1);
                        FUN_8c05117c(a4, 0x3);
                    }
                        break;
                    case 4:
                    {
                        FUN_8c0510d8(a4, 0x1);
                    }
                        break;
                    case 8:
                    case 12:
                    case 20:
                    case 36:
                    {
                    }
                        break;
                    case 16:
                    {
                        FUN_8c05117c(a4, 0x0);
                        FUN_8c05117c(a4, 0x1);
                        FUN_8c05117c(a4, 0x3);
                    }
                        break;
                    case 24:
                    {
                        FUN_8c05117c(a4, 0x0);
                        FUN_8c05117c(a4, 0x1);
                        FUN_8c05117c(a4, 0x3);
                    }
                        break;
                    case 28:
                    {
                        FUN_8c05117c(a4, 0x0);
                        FUN_8c05117c(a4, 0x1);
                        FUN_8c05117c(a4, 0x3);
                    }
                        break;
                    case 32:
                    {
                        FUN_8c0510d8(a4, 0x1);
                    }
                        break;
                    case 40:
                    {
                        FUN_8c05117c(a4, 0x0);
                        FUN_8c05117c(a4, 0x1);
                        FUN_8c05117c(a4, 0x3);
                    }
                        break;
                    default:
                    {
                        FUN_8c0510d8(a4, 0x1);
                    }
                        break;
                }
            }
        }
    }
}

void FUN_8c06fef8(int a4, int a5)
{
    register int t0;

    if ((unsigned int)a4 <= (unsigned int)0x4) {
        if (a4 != 4) {
        } else {
            t0 = (((struct o4_int *)0x8C2C74F0)->v);
            (((struct o4_uint *)0x8C2C74F0)->v) = (t0 - 1);
            if ((int)(t0 - 1) > 0) {
                return;
            }
            *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o4_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
            (((struct o4_uint *)0x8C2C74F0)->v) = 0x0;
            return;
        }
    } else if ((unsigned int)a4 > (unsigned int)0x20) {
    } else if ((unsigned int)a4 < (unsigned int)0x17) {
    } else {
        switch (((a4 - 0x17) << 2)) {
            case 0:
            {
                t0 = (((struct o14_int *)0x8C2C74F0)->v);
                (((struct o14_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) > 0) {
                    return;
                }
                *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o14_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                (((struct o14_uint *)0x8C2C74F0)->v) = 0x0;
                return;
            }
            case 4:
            {
                t0 = (((struct o20_int *)0x8C2C74F0)->v);
                (((struct o20_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) > 0) {
                    return;
                }
                *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o20_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                (((struct o20_uint *)0x8C2C74F0)->v) = 0x0;
                return;
            }
            case 8:
            {
                t0 = (((struct o24_int *)0x8C2C74F0)->v);
                (((struct o24_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) > 0) {
                    return;
                }
                *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o24_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                (((struct o24_uint *)0x8C2C74F0)->v) = 0x0;
                return;
            }
            case 12:
            {
                t0 = (((struct o0_int *)0x8C2C74F0)->v);
                (((struct o0_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o0_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct o0_uint *)0x8C2C74F0)->v) = 0x0;
                }
                t0 = (((struct o2C_int *)0x8C2C74F0)->v);
                (((struct o2C_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) > 0) {
                    return;
                }
                *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o2C_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                (((struct o2C_uint *)0x8C2C74F0)->v) = 0x0;
                return;
            }
            case 16:
            {
                t0 = (((struct o4_int *)0x8C2C74F0)->v);
                (((struct o4_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o4_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct o4_uint *)0x8C2C74F0)->v) = 0x0;
                }
                t0 = (((struct o2C_int *)0x8C2C74F0)->v);
                (((struct o2C_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) > 0) {
                    return;
                }
                *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o2C_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                (((struct o2C_uint *)0x8C2C74F0)->v) = 0x0;
                return;
            }
            case 20:
            {
                t0 = (((struct o1C_int *)0x8C2C74F0)->v);
                (((struct o1C_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o1C_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct o1C_uint *)0x8C2C74F0)->v) = 0x0;
                    return;
                }
                return;
            }
            case 24:
            {
                t0 = (((struct oC_int *)0x8C2C74F0)->v);
                (((struct oC_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct oC_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct oC_uint *)0x8C2C74F0)->v) = 0x0;
                }
                t0 = (((struct o38_int *)0x8C2C74F0)->v);
                (((struct o38_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o38_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct o38_uint *)0x8C2C74F0)->v) = 0x0;
                    return;
                }
                return;
            }
            case 28:
            {
                t0 = (((struct o28_int *)0x8C2C74F0)->v);
                (((struct o28_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o28_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct o28_uint *)0x8C2C74F0)->v) = 0x0;
                    return;
                }
                return;
            }
            case 32:
            {
                return;
            }
            default:
            {
                t0 = (((struct o3C_int *)0x8C2C74F0)->v);
                (((struct o3C_uint *)0x8C2C74F0)->v) = (t0 - 1);
                if ((int)(t0 - 1) <= 0) {
                    *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)((((((struct o3C_int *)0x8C1B63F4)->v)) + 0x1))) << 2) << 1))) = 0x2;
                    (((struct o3C_uint *)0x8C2C74F0)->v) = 0x0;
                    return;
                }
                return;
            }
        }
    }
    t0 = *(int *)((((a4 << 2) + 0x8C2C74F0) + 0x0));
    *(unsigned int *)((((a4 << 2) + 0x8C2C74F0) + 0x0)) = (t0 - 1);
    if ((int)(t0 - 1) <= 0) {
        *(unsigned char *)((0x8C1B6451 + (((signed char)(*(signed char *)(((*(int *)(((a4 << 2) + 0x8C1B63F4))) + 0x1))) << 2) << 1))) = 0x2;
        *(unsigned int *)(((a4 << 2) + 0x8C2C74F0)) = 0x0;
    }
}

int FUN_8c051d40(void)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;

    t0 = FUN_8c0422e0();
    t1 = *(signed char *)0x8C11068F;
    t2 = FUN_8c051f68();
    t3 = 0xFFFFFFFF;
    if ((int)t0 <= (int)0x1B) {
        t4 = 0xFFFFFFFF;
        if ((int)t0 >= 0) {
            switch ((t0 << 2)) {
                case 0:
                {
                    t0 = 0x0;
                }
                    break;
                case 4:
                {
                    t0 = 0x1;
                }
                    break;
                case 8:
                {
                    t5 = 0x2;
                    if (((t2 & 0x80) != 0) && ((t2 & 0x800) != 0)) {
                        t5 = 0x3;
                    }
                    t0 = t5;
                }
                    break;
                case 12:
                {
                    t0 = 0x14;
                }
                    break;
                case 16:
                {
                    t5 = FUN_8c0520cc(t2);
                    t6 = 0x15;
                    if (t5 != 1) {
                        t7 = 0x16;
                        if (t5 != 2) {
                            if (t5 != 3) {
                                for (;;) {
                                }
                            }
                            t7 = 0x17;
                        }
                        t6 = t7;
                    }
                    t0 = t6;
                }
                    break;
                case 20:
                {
                    t5 = 0x4;
                    if ((signed char)t1 == 2) {
                        t5 = 0x6;
                    }
                    t0 = t5;
                }
                    break;
                case 24:
                {
                    t5 = 0x5;
                    if ((signed char)t1 == 2) {
                        t5 = 0x7;
                    }
                    t0 = t5;
                }
                    break;
                case 28:
                {
                    if ((signed char)t1 == 2) {
                        t5 = 0xA;
                        if ((t2 & 0x800) != 0) {
                            t5 = 0xB;
                        }
                        t6 = t5;
                    } else {
                        t5 = 0x8;
                        if ((t2 & 0x800) != 0) {
                            t5 = 0x9;
                        }
                        t6 = t5;
                    }
                    t0 = t6;
                }
                    break;
                case 32:
                {
                    t5 = FUN_8c0520cc(t2);
                    t6 = 0x15;
                    if (t5 != 1) {
                        t7 = 0x16;
                        if (t5 != 2) {
                            if (t5 != 3) {
                                for (;;) {
                                }
                            }
                            t7 = 0x17;
                        }
                        t6 = t7;
                    }
                    t0 = t6;
                }
                    break;
                case 36:
                {
                    t5 = 0xD;
                    if ((signed char)t1 == 1) {
                        t5 = 0xC;
                    }
                    t0 = t5;
                }
                    break;
                case 40:
                {
                    t5 = 0xF;
                    if ((signed char)t1 == 1) {
                        t5 = 0xE;
                    }
                    t0 = t5;
                }
                    break;
                case 44:
                {
                    if ((signed char)t1 == 1) {
                        t1 = 0x10;
                        if ((t2 & 0x80) != 0) {
                            t1 = 0x11;
                        }
                        t5 = t1;
                    } else {
                        t1 = 0x12;
                        if ((t2 & 0x80) != 0) {
                            t1 = 0x13;
                        }
                        t5 = t1;
                    }
                    t0 = t5;
                }
                    break;
                case 48:
                {
                    t1 = FUN_8c0520cc(t2);
                    t2 = 0x15;
                    if (t1 != 1) {
                        t5 = 0x16;
                        if (t1 != 2) {
                            if (t1 != 3) {
                                for (;;) {
                                }
                            }
                            t5 = 0x17;
                        }
                        t2 = t5;
                    }
                    t0 = t2;
                }
                    break;
                case 52:
                {
                    t0 = 0x18;
                }
                    break;
                case 56:
                case 64:
                case 68:
                case 72:
                case 76:
                case 80:
                case 92:
                case 96:
                case 100:
                case 104:
                {
                    t0 = 0xFFFFFFFF;
                }
                    break;
                case 60:
                {
                    t0 = 0x1F;
                }
                    break;
                case 84:
                {
                    t0 = 0x19;
                }
                    break;
                case 88:
                {
                    t0 = 0x20;
                }
                    break;
                default:
                {
                    t0 = 0x21;
                }
                    break;
            }
            t4 = t0;
        }
        t3 = t4;
    }
    return t3;
}

int FUN_8c038410(int a4, int a5)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;
    register int t11;
    register int t12;

    t0 = FUN_8c0422d4();
    t1 = t0;
    if ((int)((((struct o7C_int *)(a5))->v)) > (int)0xF) {
    } else {
        FUN_8c0c1688();
        (((struct o78_uint *)(a4))->v) = 0x5;
        t2 = t0;
        if (((int)t0 <= (int)0x5) && ((int)t0 >= 0)) {
            switch ((t0 << 2)) {
                case 0:
                {
                    t3 = t0;
                    t4 = ((FUN_8c0422e0()) - 1);
                }
                    break;
                case 4:
                {
                    t3 = t0;
                    t4 = ((FUN_8c0422e0()) - 5);
                }
                    break;
                case 8:
                {
                    t3 = t0;
                    t4 = ((FUN_8c0422e0()) - 9);
                }
                    break;
                case 12:
                {
                    t3 = t0;
                }
                    break;
                case 16:
                {
                    t3 = 0x3;
                    t4 = ((FUN_8c0422e0()) - 22);
                }
                    break;
                default:
                {
                    t3 = 0x4;
                    t4 = ((FUN_8c0422e0()) - 27);
                }
                    break;
            }
            t2 = t3;
            t0 = t4;
        }
        t3 = FUN_8c0422f8();
        t4 = 0;
        switch (t3) {
        case 1:
            t5 = ((t2 << 2) + 0x3);
            t4 = 1;
            break;
        case 2:
            t5 = ((t2 << 2) + 0x2);
            t4 = 1;
            break;
        case 8:
            t5 = ((t2 << 2) + 0x1);
            t4 = 1;
            break;
        default:
            t3 = FUN_8c0422e0();
            if ((((int)t3 >= (int)0x1) && ((int)0xD >= (int)t3)) || ((t3 == 22) || (t3 == 27))) {
                t3 = (((struct oBC_int *)(a4))->v);
                if ((unsigned int)t3 > (unsigned int)(*(int *)((((((((t2 << 2) << 2) + (t2 << 2)) << 2) << 1) + 0x8C110340) + ((t0 << 2) << 1))))) {
                    *(unsigned int *)((((((((t2 << 2) << 2) + (t2 << 2)) << 2) << 1) + 0x8C110340) + ((t0 << 2) << 1))) = t3;
                    *(unsigned char *)(((0x8C110344 + (((((t2 << 2) << 2) + (t2 << 2)) << 2) << 1)) + ((t0 << 2) << 1))) = ((((struct oA4_int *)(a4))->v));
                    *(unsigned char *)(((0x8C110345 + (((((t2 << 2) << 2) + (t2 << 2)) << 2) << 1)) + ((t0 << 2) << 1))) = ((((struct o7C_int *)(a5))->v));
                    *(unsigned char *)(((0x8C110346 + (((((t2 << 2) << 2) + (t2 << 2)) << 2) << 1)) + ((t0 << 2) << 1))) = ((((struct oB0_int *)(a4))->v));
                }
            }
            t3 = FUN_8c0c1704();
            break;
        }
        if (t4) {
            if ((int)0x5 > (int)0x0) {
                t2 = 0x0;
                t4 = 0x0;
                for (;;) {
                    if ((unsigned int)((((struct oBC_int *)(a4))->v)) > (unsigned int)(*(int *)(((0x8C110340 + ((((t5 << 2) + t5) << 2) << 1)) + t4)))) {
                        break;
                    }
                    t2 = (t2 + 0x1);
                    t4 = (t4 + 0x8);
                    if ((int)0x5 <= (int)t2) {
                        if ((int)0x5 > (int)0x0) {
                            t2 = 0x8C110334;
                            t6 = (t2 + 0xC);
                            t7 = (t2 + 0x10);
                            t8 = (t2 + 0x11);
                            t2 = (t2 + 0x12);
                            t2 = (t2 + ((((t5 << 2) + t5) << 2) << 1));
                            t9 = 0xBC;
                            t10 = t0;
                            t11 = 0x0;
                            for (;;) {
                                t12 = (((struct o78_int *)(a4))->v);
                                t4 = 0x4;
                                t4 = (t4 - t11);
                                if (t12 == t4) {
                                    t4 = (t4 << 2);
                                    t4 = (t4 << 1);
                                    t9 = ((((struct oBC_int *)(a4))->v));
                                    *(unsigned int *)(((t6 + ((((t5 << 2) + t5) << 2) << 1)) + t4)) = t9;
                                    t9 = ((((struct oA4_int *)(a4))->v));
                                    *(unsigned char *)(((t7 + ((((t5 << 2) + t5) << 2) << 1)) + t4)) = t9;
                                    t9 = ((((struct o7C_int *)(a5))->v));
                                    *(unsigned char *)(((t8 + ((((t5 << 2) + t5) << 2) << 1)) + t4)) = t9;
                                    t9 = ((((struct oB0_int *)(a4))->v));
                                    *(unsigned char *)((t2 + t4)) = t9;
                                    t11 = (t11 + 0x1);
                                    if ((int)0x5 <= (int)t11) {
                                        break;
                                    }
                                    continue;
                                }
                                if ((int)t4 > (int)t12) {
                                    t9 = 0x3;
                                    t9 = (t9 - t11);
                                    t9 = (t9 << 2);
                                    t9 = (t9 << 1);
                                    t10 = (*(int *)(((t6 + ((((t5 << 2) + t5) << 2) << 1)) + t9)));
                                    t4 = (t4 << 2);
                                    t4 = (t4 << 1);
                                    *(unsigned int *)(((t6 + ((((t5 << 2) + t5) << 2) << 1)) + t4)) = t10;
                                    t10 = (*(signed char *)(((t7 + ((((t5 << 2) + t5) << 2) << 1)) + t9)));
                                    *(unsigned char *)(((t7 + ((((t5 << 2) + t5) << 2) << 1)) + t4)) = t10;
                                    t10 = (*(signed char *)(((t8 + ((((t5 << 2) + t5) << 2) << 1)) + t9)));
                                    *(unsigned char *)(((t8 + ((((t5 << 2) + t5) << 2) << 1)) + t4)) = t10;
                                    t9 = (*(signed char *)((t2 + t9)));
                                    *(unsigned char *)((t2 + t4)) = t9;
                                    t11 = (t11 + 0x1);
                                    if ((int)0x5 <= (int)t11) {
                                        break;
                                    }
                                    continue;
                                }
                                break;
                            }
                            return (FUN_8c0c1704());
                        }
                        return (FUN_8c0c1704());
                    }
                }
                (((struct o78_uint *)(a4))->v) = t2;
                t2 = 0xBC;
            }
            if ((int)0x5 > (int)0x0) {
                t4 = t2;
                t2 = t0;
                t0 = 0x0;
                for (;;) {
                    t6 = (((struct o78_int *)(a4))->v);
                    if (t6 == (0x4 - t0)) {
                        t4 = ((((struct oBC_int *)(a4))->v));
                        *(unsigned int *)(((0x8C110340 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t4;
                        t4 = ((((struct oA4_int *)(a4))->v));
                        *(unsigned char *)(((0x8C110344 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t4;
                        t4 = ((((struct o7C_int *)(a5))->v));
                        *(unsigned char *)(((0x8C110345 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t4;
                        t4 = ((((struct oB0_int *)(a4))->v));
                        *(unsigned char *)(((0x8C110346 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t4;
                        t0 = (t0 + 0x1);
                        if ((int)0x5 <= (int)t0) {
                            break;
                        }
                        continue;
                    }
                    if ((int)(0x4 - t0) > (int)t6) {
                        t4 = 0x3;
                        t4 = (t4 - t0);
                        t4 = (t4 << 2);
                        t4 = (t4 << 1);
                        t2 = (*(int *)(((0x8C110340 + ((((t5 << 2) + t5) << 2) << 1)) + t4)));
                        *(unsigned int *)(((0x8C110340 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t2;
                        t2 = (*(signed char *)(((0x8C110344 + ((((t5 << 2) + t5) << 2) << 1)) + t4)));
                        *(unsigned char *)(((0x8C110344 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t2;
                        t2 = (*(signed char *)(((0x8C110345 + ((((t5 << 2) + t5) << 2) << 1)) + t4)));
                        *(unsigned char *)(((0x8C110345 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t2;
                        t4 = (*(signed char *)(((0x8C110346 + ((((t5 << 2) + t5) << 2) << 1)) + t4)));
                        *(unsigned char *)(((0x8C110346 + ((((t5 << 2) + t5) << 2) << 1)) + (((0x4 - t0) << 2) << 1))) = t4;
                        t0 = (t0 + 0x1);
                        if ((int)0x5 <= (int)t0) {
                            break;
                        }
                        continue;
                    }
                    break;
                }
            }
            t0 = (FUN_8c0c1704());
        } else {
            t0 = t3;
        }
        t1 = t0;
    }
    return t1;
}

int FUN_8c0309c0(void)
{

    register int R8;
    register int R10;
    register int R11;
    register int T_;
    register int v0_0;
    register int v0_1;
    register int v0_2;
    register int v0_3;
    register int v0_4;
    register int v0_5;
    register int v0_6;
    *(unsigned int *)0x8C2C4DF8 = 0x0;
    v0_4 = (0x3F);
    v0_0 = (0x0);
    if (((int)0x3F > (int)0x0)) goto L_8C0309D0;
    L_8C030BCE:;
    return v0_4;
    L_8C0309D0:;
    v0_1 = (v0_0);
    v0_2 = (0xFFFFFFFF);
    L_8C0309D4:;
    v0_4 = *(int *)((v0_1 + 0x8C10740C));
    v0_3 = (v0_4);
    if (!((v0_4 != 0))) goto L_8C030BC0;
    goto L_8C030BB6;
    L_8C030BC0:;
    v0_3 = (int)0x3F <= (int)(v0_0 + 0x1);
    v0_4 = (0x3F);
    v0_0 = ((v0_0 + 0x1));
    v0_1 = ((v0_1 + 0x4));
    if (v0_3) goto L_8C030BCE;
    goto L_8C0309D4;
    L_8C030BB6:;
    v0_5 = *(int *)((v0_3 + 0x0));
    v0_4 = (v0_5);
    if ((v0_5 == 0)) goto L_8C030BC0;
    v0_4 = *(int *)((v0_4 + 0x0));
    v0_5 = (v0_4);
    v0_6 = (v0_4);
    if (!(((int)v0_4 <= (int)0x1B))) goto L_8C030B9E;
    if (((int)v0_5 >= 0)) goto L_8C0309FA;
    goto L_8C030B9E;
    L_8C030B9E:;
    if (((int)v0_5 < 0)) goto L_8C030BB4;
    if (((int)0x1C <= (int)v0_5)) goto L_8C030BB4;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x0;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = v0_2;
    L_8C030BB4:;
    v0_3 = ((v0_3 + 0x4));
    goto L_8C030BB6;
    L_8C0309FA:;
    switch (((v0_6 << 2))) { case 0: goto L_8C030A74; case 4: goto L_8C030A92; case 8: goto L_8C030AB0; case 12: goto L_8C030AD0; case 16: goto L_8C030B7E; case 20: goto L_8C030B6E; case 24: goto L_8C030B10; case 28: goto L_8C030B10; case 32: goto L_8C030B10; case 36: goto L_8C030B10; case 40: goto L_8C030B7E; case 44: goto L_8C030B20; case 48: goto L_8C030B2E; case 52: goto L_8C030B3E; case 56: goto L_8C030B4E; case 60: goto L_8C030B5E; case 64: goto L_8C030B6E; case 68: goto L_8C030B6E; case 72: goto L_8C030B6E; case 76: goto L_8C030B6E; case 80: goto L_8C030B7E; case 84: goto L_8C030B7E; case 88: goto L_8C030B8E; case 92: goto L_8C030AF0; case 96: goto L_8C030AF0; case 100: goto L_8C030AF0; case 104: goto L_8C030AF0; case 108: goto L_8C030B7E; }
    L_8C030B8E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057698;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x1B;
    goto L_8C030BB4;
    L_8C030B7E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057698;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x20;
    goto L_8C030BB4;
    L_8C030B6E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057714;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x8;
    goto L_8C030BB4;
    L_8C030B5E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057698;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x1C;
    goto L_8C030BB4;
    L_8C030B4E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057698;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x21;
    goto L_8C030BB4;
    L_8C030B3E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057698;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x20;
    goto L_8C030BB4;
    L_8C030B2E:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C057698;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x1F;
    goto L_8C030BB4;
    L_8C030B20:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C0F1718;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = v0_2;
    goto L_8C030BB4;
    L_8C030B10:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C0E2388;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x5;
    goto L_8C030BB4;
    L_8C030AF0:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C0F1224;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x7;
    *(unsigned int *)(((*(int *)((v0_3 + 0x0))) + 0x20)) = ((((struct o38_int *)0x8C1070DC)->v));
    v0_4 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_4 + 0x1C)) = ((*(int *)((v0_4 + 0x1C))) | 0x4);
    goto L_8C030BB4;
    L_8C030AD0:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C06A454;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x1B;
    *(unsigned int *)(((*(int *)((v0_3 + 0x0))) + 0x20)) = ((((struct o28_int *)0x8C1070DC)->v));
    v0_4 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_4 + 0x1C)) = ((*(int *)((v0_4 + 0x1C))) | 0x4);
    goto L_8C030BB4;
    L_8C030AB0:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C0E5760;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = 0x1F;
    *(unsigned int *)(((*(int *)((v0_3 + 0x0))) + 0x20)) = ((((struct o2C_int *)0x8C1070DC)->v));
    v0_4 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_4 + 0x1C)) = ((*(int *)((v0_4 + 0x1C))) | 0x2);
    goto L_8C030BB4;
    L_8C030A92:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C05C488;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = v0_2;
    *(unsigned int *)(((*(int *)((v0_3 + 0x0))) + 0x20)) = ((((struct o4_int *)0x8C1070DC)->v));
    v0_4 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_4 + 0x1C)) = ((*(int *)((v0_4 + 0x1C))) | 0x2);
    goto L_8C030BB4;
    L_8C030A74:;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4E6C)) = 0x8C05804C;
    *(unsigned int *)(((v0_5 << 2) + 0x8C2C4DFC)) = v0_2;
    *(unsigned int *)(((*(int *)((v0_3 + 0x0))) + 0x20)) = ((((struct o0_int *)0x8C1070DC)->v));
    v0_4 = *(int *)((v0_3 + 0x0));
    *(unsigned int *)((v0_4 + 0x1C)) = ((*(int *)((v0_4 + 0x1C))) | 0x4);
    goto L_8C030BB4;
}

int FUN_8c0e16ec(int a4, int a5, int a6)
{
    register int t0;
    register int t1;
    register int t2;
    register int t3;
    register int t4;
    register int t5;
    register int t6;
    register int t7;
    register int t8;
    register int t9;
    register int t10;

    t0 = 0x27;
    if ((unsigned int)a5 > (unsigned int)0x27) {
    } else {
        t1 = 0x21;
        if ((unsigned int)a5 < (unsigned int)0x21) {
        } else {
            switch (((a5 - 0x21) << 2)) {
                case 0:
                {
                    t2 = 0x1;
                    t3 = 0x0;
                    if ((a6 & 0x10000) != 0) {
                        t2 = 0x0;
                        t3 = 0x1;
                    }
                    t4 = 0x4;
                    t5 = 0x3;
                    t6 = 0x2;
                    t7 = t2;
                    t2 = t3;
                }
                    break;
                case 4:
                {
                    t3 = 0x2;
                    t8 = 0x1;
                    t9 = 0x0;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x1;
                        t8 = 0x0;
                        t9 = 0x2;
                    }
                    t4 = 0x4;
                    t5 = 0x3;
                    t6 = t3;
                    t7 = t8;
                    t2 = t9;
                }
                    break;
                case 8:
                {
                    t3 = 0x3;
                    t8 = 0x2;
                    t9 = 0x1;
                    t10 = 0x0;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x2;
                        t8 = 0x1;
                        t9 = 0x0;
                        t10 = 0x3;
                    }
                    t4 = 0x4;
                    t5 = t3;
                    t6 = t8;
                    t7 = t9;
                    t2 = t10;
                }
                    break;
                case 12:
                {
                    t3 = 0x4;
                    t8 = 0x3;
                    t9 = 0x2;
                    t10 = 0x1;
                    t2 = 0x0;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x3;
                        t8 = 0x2;
                        t9 = 0x1;
                        t10 = 0x0;
                        t2 = 0x4;
                    }
                    t4 = t3;
                    t5 = t8;
                    t6 = t9;
                    t7 = t10;
                }
                    break;
                case 16:
                {
                    t3 = 0x4;
                    t8 = 0x3;
                    t9 = 0x2;
                    t10 = 0x1;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x3;
                        t8 = 0x2;
                        t9 = 0x1;
                        t10 = 0x4;
                    }
                    t4 = t3;
                    t5 = t8;
                    t6 = t9;
                    t7 = 0x0;
                    t2 = t10;
                }
                    break;
                case 20:
                {
                    t3 = 0x3;
                    t8 = 0x2;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x2;
                        t8 = 0x3;
                    }
                    t4 = 0x4;
                    t5 = t3;
                    t6 = 0x1;
                    t7 = 0x0;
                    t2 = t8;
                }
                    break;
                default:
                {
                    t3 = 0x4;
                    t8 = 0x3;
                    t9 = 0x2;
                    if ((a6 & 0x10000) != 0) {
                        t3 = 0x3;
                        t8 = 0x2;
                        t9 = 0x4;
                    }
                    t4 = t3;
                    t5 = t8;
                    t6 = 0x1;
                    t7 = 0x0;
                    t2 = t9;
                }
                    break;
            }
            FUN_8c03c610(a4, t7);
            FUN_8c03c610(a4, t6);
            FUN_8c03c610(a4, t5);
            FUN_8c03c610(a4, t4);
            FUN_8c03c584(a4, t2);
            FUN_8c04dd5c(a4, t7);
            FUN_8c04dd5c(a4, t6);
            FUN_8c04dd5c(a4, t5);
            FUN_8c04dd5c(a4, t4);
            FUN_8c04dc24(a4, t2);
            FUN_8c0db384(a4, t7);
            FUN_8c0db384(a4, t6);
            FUN_8c0db384(a4, t5);
            FUN_8c0db384(a4, t4);
            FUN_8c0db244(a4, t2);
            FUN_8c0db76c(a4, t7);
            FUN_8c0db76c(a4, t6);
            FUN_8c0db76c(a4, t5);
            FUN_8c0db76c(a4, t4);
            t1 = (FUN_8c0db62c(a4, t2));
        }
        t0 = t1;
    }
    return t0;
}
