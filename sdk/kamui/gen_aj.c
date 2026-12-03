/* Straight-line functions with calls and guards (batch gen_aj): generated from the code and checked by tests. Calls are
   to the game or library function at the address, with the arguments in r4-r7 and fr4-fr11 as set. */

struct o4_float { char p[0x4]; float v; };
struct o8_float { char p[0x8]; float v; };
static float iaFsrra(float x)
{
    return _builtin_fsrra(x);
}
float FUN_8c24cb98(int a4, int a5, int a6, float f4);

float FUN_8c24cb98(int a4, int a5, int a6, float f4)
{
    register float u0;
    register float u1;
    register float u2;
    register float u3;

    u0 = ((*(float *)((a5 + 0x0))) * f4);
    u0 = u0 + (*(float *)((a4 + 0x0))) * ((1.0f - f4));
    *(float *)((a6 + 0x0)) = u0;
    u0 = (((((struct o4_float *)(a5))->v)) * f4);
    u0 = u0 + ((1.0f - f4)) * ((((struct o4_float *)(a4))->v));
    (((struct o4_float *)(a6))->v) = u0;
    u0 = (((((struct o8_float *)(a5))->v)) * f4);
    u0 = u0 + ((1.0f - f4)) * ((((struct o8_float *)(a4))->v));
    (((struct o8_float *)(a6))->v) = u0;
    u1 = (((struct o4_float *)(a6))->v);
    u2 = *(float *)((a6 + 0x0));
    u3 = (u0 * u0);
    u3 = u3 + u1 * u1;
    u0 = u3;
    u0 = u0 + u2 * u2;
    if (u0 > (*(float *)0x8C24CD40)) {
        u1 = iaFsrra(u0);
        *(float *)((a6 + 0x0)) = ((*(float *)((a6 + 0x0))) * u1);
        (((struct o4_float *)(a6))->v) = (((((struct o4_float *)(a6))->v)) * u1);
        (((struct o8_float *)(a6))->v) = (((((struct o8_float *)(a6))->v)) * u1);
    } else {
        *(float *)((a6 + 0x0)) = 0.0f;
        (((struct o4_float *)(a6))->v) = 0.0f;
        (((struct o8_float *)(a6))->v) = 1.0f;
    }
    return u2;
}
