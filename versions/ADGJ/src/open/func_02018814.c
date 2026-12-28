/* compiler: 1.2/base */
/* func_0200ef18 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02031a64(u8 *p);
extern s32 func_0202eaac(u8 *p, u32 a, s32 b);
extern s32 func_0203eb18(u8 *p);
extern s32 func_0203f9b0(u8 *p);
extern void func_02030f94(s32 a, void *b);
extern u8 *func_0203e8b8(u8 *p);
extern void func_02047bf8(u8 *p, u32 a, u32 b);
extern s32 func_ov002_02192cd8(u8 *p);
extern void func_02042c24(u8 *p);

void func_02018814(u8 *param_1) {
    s32 x;
    s32 r4;
    s32 b;
    s32 r3;
    u8 *r6;
    x = func_02031a64(param_1);
    if (func_0202eaac(param_1, 3, ((s32) (((s64) (x) * (0x2aa) + 0x800) >> 12))) == 0) {
        x = func_02031a64(param_1);
        if (func_0202eaac(param_1, 20, ((s32) (((s64) (x) * (0x1e1) + 0x800) >> 12))) == 0) {
            x = func_02031a64(param_1);
            func_0202eaac(param_1, 38, ((s32) (((s64) (x) * (0x2aa) + 0x800) >> 12)));
        }
    }
    r4 = func_0203eb18(param_1);
    r3 = func_0203f9b0(param_1);
    if (r3 != 0) {
        func_02030f94(r3, param_1 + 0x3d8);
    }
    r6 = func_0203e8b8(param_1);
    if (r6 == 0) {
        goto zero;
    }
    func_02047bf8(param_1, 2, 1);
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
    b = func_ov002_02192cd8(param_1);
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
    func_02042c24(param_1);
}
