/* compiler: 1.2/base */
/* func_0206aac0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 *func_0206b534(void);
extern s32 func_0206967c(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_02069748(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_02069488(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_020696e0(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_02069284(u8 *p, u16 *a, u32 b);
extern s32 func_0206901c(u8 *p, u16 *a, u32 b);
extern s32 func_0206952c(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_020693e8(u8 *p, s32 x, u16 *a, u32 b);
extern void func_0206a958(u16 *a, u32 v, s32 z);

s32 func_0206aec8(u16 *param_1, u32 param_2) {
    u8 *p5;
    s32 x;
    s32 i;

    p5 = func_0206b534();
    x  = data_02140764;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0206967c(p5, x, param_1, param_2)) {
            data_02140764 = x;
            return;
        }
        if (func_02069748(p5, x, param_1, param_2)) {
            data_02140764 = x;
            return;
        }
        if (func_02069488(p5, x, param_1, param_2)) {
            data_02140764 = x;
            return;
        }
        if (func_020696e0(p5, x, param_1, param_2)) {
            data_02140764 = x;
            return;
        }
        if (x == data_02140764) {
            break;
        }
    }
    if (func_02069284(p5, param_1, param_2)) {
        return;
    }
    if (func_0206901c(p5, param_1, param_2)) {
        return;
    }
    x = data_02140764;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0206952c(p5, x, param_1, param_2)) {
            data_02140764 = x;
            return;
        }
        if (x == data_02140764) {
            break;
        }
    }
    for (i = 1; i < 16; i++) {
        if (func_020693e8(p5, i, param_1, param_2)) {
            return;
        }
    }
    func_0206a958(param_1, 0xfffe, 0);
}
