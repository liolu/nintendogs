/* compiler: 1.2/base */
/* func_0200ef18 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020280ec(u8 *p);
extern s32 func_02025134(u8 *p, u32 a, s32 b);
extern s32 func_020351a0(u8 *p);
extern s32 func_02036038(u8 *p);
extern void func_0202761c(s32 a, void *b);
extern u8 *func_02034f40(u8 *p);
extern void func_0203e280(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02193e98(u8 *p);
extern void func_020392ac(u8 *p);

void func_0200ee9c(u8 *param_1) {
    s32 x;
    s32 r4;
    s32 b;
    s32 r3;
    u8 *r6;
    x = func_020280ec(param_1);
    if (func_02025134(param_1, 3, ((s32) (((s64) (x) * (0x2aa) + 0x800) >> 12))) == 0) {
        x = func_020280ec(param_1);
        if (func_02025134(param_1, 20, ((s32) (((s64) (x) * (0x1e1) + 0x800) >> 12))) == 0) {
            x = func_020280ec(param_1);
            func_02025134(param_1, 38, ((s32) (((s64) (x) * (0x2aa) + 0x800) >> 12)));
        }
    }
    r4 = func_020351a0(param_1);
    r3 = func_02036038(param_1);
    if (r3 != 0) {
        func_0202761c(r3, param_1 + 0x3d8);
    }
    r6 = func_02034f40(param_1);
    if (r6 == 0) {
        goto zero;
    }
    func_0203e280(param_1, 2, 1);
    if (*(s16 *) (r6 + 0x90) == 4) {
        goto arm4;
    }
    if (*(s16 *) (r6 + 0x90) != 7) {
        goto call;
    }
    goto arm7;
arm4:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 1;
        }
    }
    goto call;
arm7:
    if (*(s8 *) (param_1 + 0xa4) != 5) {
        if (*(s8 *) (param_1 + 0xa4) != 4) {
            *(u32 *) (param_1 + 0x188) = 8;
        }
    }
call:
    b = func_ov002_02193e98(param_1);
    goto after;
zero:
    b = 0;
after:
    if (b != 0) {
        return;
    }
    if (r4 == 0) {
        return;
    }
    func_020392ac(param_1);
}
