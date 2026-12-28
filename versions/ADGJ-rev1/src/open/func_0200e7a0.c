/* compiler: 1.2/base */
/* func_0200e820 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_020280ec(u8 *p);
void func_02024f98(u8 *p, s32 v);
s32 func_020351a0(u8 *p);
void func_0202f960(u8 *p);

void func_0200e7a0(u8 *param_1) {
    s32 x;

    x = func_020280ec(param_1);
    func_02024f98(param_1, -((s32) (((s64) (x) * (102) + 0x800) >> 12)));
    *(s16 *) (param_1 + 0x150) = *(s16 *) (param_1 + 0xfc);
    if (func_020351a0(param_1) != 0) {
        *(s16 *) (param_1 + 0x150) = 0;
        func_0202f960(param_1);
    }
}
