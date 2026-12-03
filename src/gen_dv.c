/* Straight-line functions with calls and guards (batch gen_dv): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o6C_uint { char p[0x6C]; unsigned int v; };
struct o70_uint { char p[0x70]; unsigned int v; };
struct o74_int { char p[0x74]; int v; };
struct o74_uint { char p[0x74]; unsigned int v; };
struct o78_uint { char p[0x78]; unsigned int v; };
struct o7C_int { char p[0x7C]; int v; };
struct o7C_uint { char p[0x7C]; unsigned int v; };
struct o80_uint { char p[0x80]; unsigned int v; };
struct o84_int { char p[0x84]; int v; };
struct o84_uint { char p[0x84]; unsigned int v; };
struct o88_uint { char p[0x88]; unsigned int v; };
struct o8C_int { char p[0x8C]; int v; };
struct o8C_uint { char p[0x8C]; unsigned int v; };
struct o90_uint { char p[0x90]; unsigned int v; };
struct o94_uint { char p[0x94]; unsigned int v; };
struct o98_uint { char p[0x98]; unsigned int v; };
struct o9C_uint { char p[0x9C]; unsigned int v; };
struct oA0_uint { char p[0xA0]; unsigned int v; };
struct oA4_uint { char p[0xA4]; unsigned int v; };
struct oA8_float { char p[0xA8]; float v; };
struct oA8_uint { char p[0xA8]; unsigned int v; };
struct oAC_float { char p[0xAC]; float v; };
struct oB0_float { char p[0xB0]; float v; };
struct oB4_float { char p[0xB4]; float v; };
struct oB8_float { char p[0xB8]; float v; };
struct oBC_uint { char p[0xBC]; unsigned int v; };
struct oC4_uint { char p[0xC4]; unsigned int v; };
struct oCC_uint { char p[0xCC]; unsigned int v; };
int FUN_8c0c88e4(int);
int FUN_8c0dc618(int);
int FUN_8c104670(float, float, float);
int FUN_8c27a8a0(void);
int FUN_8c27a9f8(void);
int FUN_8c29444e(int, int, int);
int FUN_8c29496c(int, int);
int FUN_8c2949d4(void);
int buIsFormat(int);
int get_fat(int, int, int, int);
int jtColiObjectMalloc(int, int, int, int);
int jtTranslate(float, float, float);
int open_file_handle(void);
int search_exec_file(int, int);
int search_free_dir(int);
int set_vmstime(int, int);
int vmsfs_unmount(int);
int vmsio_ismount(int);
int vmsio_isready(int);
int vmsfs_xcreate(int a4, int a5, int a6, int a7);
int FUN_8c0dc260(int a4, int a5);


int FUN_8c0dc260(int a4, int a5)
{
    register int t0;
    register float u0;

    (((struct o70_uint *)(a4))->v) = 0x0;
    (((struct o6C_uint *)(a4))->v) = a5;
    (((struct o74_uint *)(a4))->v) = (*(int *)((a5 + 0xC)));
    t0 = *(int *)((a5 + 0x4));
    (((struct oA8_uint *)(a4))->v) = (*(int *)((a5 + 0x0)));
    *(unsigned int *)(((a4 + 0xA8) + 0x4)) = t0;
    *(unsigned int *)(((a4 + 0xA8) + 0x8)) = (*(int *)((a5 + 0x8)));
    (((struct oB4_float *)(a4))->v) = 1.0f;
    (((struct o78_uint *)(a4))->v) = 0x0;
    if (((((struct o74_int *)(a4))->v)) == 0) {
        (((struct o7C_uint *)(a4))->v) = (*(int *)0x8C184330);
        (((struct o80_uint *)(a4))->v) = (*(int *)0x8C184330);
        (((struct oA0_uint *)(a4))->v) = 0x0;
        (((struct o84_uint *)(a4))->v) = (FUN_8c0c88e4(0x28));
        (((struct o88_uint *)(a4))->v) = (FUN_8c0c88e4(0x28));
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C1843D4);
        (((struct o90_uint *)(a4))->v) = (*(int *)0x8C1843D4);
        (((struct oA4_uint *)(a4))->v) = 0x0;
        t0 = 0x8C1D0AF8;
    } else {
        (((struct o7C_uint *)(a4))->v) = (*(int *)0x8C1842D8);
        (((struct o80_uint *)(a4))->v) = (*(int *)0x8C1842D8);
        (((struct oA0_uint *)(a4))->v) = 0x0;
        (((struct o84_uint *)(a4))->v) = (FUN_8c0c88e4(0x12));
        (((struct o88_uint *)(a4))->v) = (FUN_8c0c88e4(0x12));
        (((struct o8C_uint *)(a4))->v) = (*(int *)0x8C18437C);
        (((struct o90_uint *)(a4))->v) = (*(int *)0x8C18437C);
        (((struct oA4_uint *)(a4))->v) = 0x0;
        t0 = 0x8C1D0B4C;
    }
    (((struct o94_uint *)(a4))->v) = ((((struct o7C_int *)(a4))->v));
    (((struct o9C_uint *)(a4))->v) = ((((struct o8C_int *)(a4))->v));
    (((struct o98_uint *)(a4))->v) = ((((struct o84_int *)(a4))->v));
    (((struct oB8_float *)(a4))->v) = 0.0f;
    (((struct oCC_uint *)(a4))->v) = 0x1;
    (((struct oC4_uint *)(a4))->v) = 0x0;
    FUN_8c27a9f8();
    jtTranslate(((((struct oA8_float *)(a4))->v)), ((((struct oAC_float *)(a4))->v)), ((((struct oB0_float *)(a4))->v)));
    u0 = (((struct oB4_float *)(a4))->v);
    FUN_8c104670(u0, u0, u0);
    (((struct oBC_uint *)(a4))->v) = (jtColiObjectMalloc(0x200, 0x1, 0x0, t0));
    FUN_8c27a8a0();
    return (FUN_8c0dc618(a4));
}
