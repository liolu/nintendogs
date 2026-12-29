/* compiler: 1.2/base */
/* func_0206f6a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 *func_020a1184(void);
extern s32 func_0209f270(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0209f33c(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0209f07c(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0209f2d4(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0209ee78(u8 *p, u16 *a, u32 b);
extern s32 func_0209ec10(u8 *p, u16 *a, u32 b);
extern s32 func_0209f120(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0209efdc(u8 *p, s32 x, u16 *a, u32 b);
extern void func_020a054c(u16 *a, u32 v, s32 z);

s32 func_020a0abc(u16 *param_1, u32 param_2) {
    u8 *p5;
    s32 x;
    s32 i;

    p5 = func_020a1184();
    x  = data_0213c330;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0209f270(p5, x, param_1, param_2)) {
            data_0213c330 = x;
            return;
        }
        if (func_0209f33c(p5, x, param_1, param_2)) {
            data_0213c330 = x;
            return;
        }
        if (func_0209f07c(p5, x, param_1, param_2)) {
            data_0213c330 = x;
            return;
        }
        if (func_0209f2d4(p5, x, param_1, param_2)) {
            data_0213c330 = x;
            return;
        }
        if (x == data_0213c330) {
            break;
        }
    }
    if (func_0209ee78(p5, param_1, param_2)) {
        return;
    }
    if (func_0209ec10(p5, param_1, param_2)) {
        return;
    }
    x = data_0213c330;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0209f120(p5, x, param_1, param_2)) {
            data_0213c330 = x;
            return;
        }
        if (x == data_0213c330) {
            break;
        }
    }
    for (i = 1; i < 16; i++) {
        if (func_0209efdc(p5, i, param_1, param_2)) {
            return;
        }
    }
    func_020a054c(param_1, 0xfffe, 0);
}
