/* compiler: 1.2/base */
/* func_0206f6a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern u8 *func_020704d4(void);
extern s32 func_0206e61c(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e6e8(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e428(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e680(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e224(u8 *p, u16 *a, u32 b);
extern s32 func_0206dfbc(u8 *p, u16 *a, u32 b);
extern s32 func_0206e4cc(u8 *p, s32 x, u16 *a, u32 b);
extern s32 func_0206e388(u8 *p, s32 x, u16 *a, u32 b);
extern void func_0206f8f8(u16 *a, u32 v, s32 z);

s32 func_0206fe68(u16 *param_1, u32 param_2) {
    u8 *p5;
    s32 x;
    s32 i;

    p5 = func_020704d4();
    x  = data_0213ed2c;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0206e61c(p5, x, param_1, param_2)) {
            data_0213ed2c = x;
            return;
        }
        if (func_0206e6e8(p5, x, param_1, param_2)) {
            data_0213ed2c = x;
            return;
        }
        if (func_0206e428(p5, x, param_1, param_2)) {
            data_0213ed2c = x;
            return;
        }
        if (func_0206e680(p5, x, param_1, param_2)) {
            data_0213ed2c = x;
            return;
        }
        if (x == data_0213ed2c) {
            break;
        }
    }
    if (func_0206e224(p5, param_1, param_2)) {
        return;
    }
    if (func_0206dfbc(p5, param_1, param_2)) {
        return;
    }
    x = data_0213ed2c;
    for (;;) {
        x = x + 1;
        if (x > 15) {
            x = 1;
        }
        if (func_0206e4cc(p5, x, param_1, param_2)) {
            data_0213ed2c = x;
            return;
        }
        if (x == data_0213ed2c) {
            break;
        }
    }
    for (i = 1; i < 16; i++) {
        if (func_0206e388(p5, i, param_1, param_2)) {
            return;
        }
    }
    func_0206f8f8(param_1, 0xfffe, 0);
}
