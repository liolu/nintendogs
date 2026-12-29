/* compiler: 1.2/base */
/* func_0200e820 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_02031a64(u8 *p);
void func_0202e910(u8 *p, s32 v);
s32 func_0203eb18(u8 *p);
void func_020392d8(u8 *p);

void func_02018118(u8 *param_1) {
    s32 x;

    x = func_02031a64(param_1);
    func_0202e910(param_1, -((s32) (((s64) (x) * (102) + 0x800) >> 12)));
    *(s16 *) (param_1 + 0x150) = *(s16 *) (param_1 + 0xfc);
    if (func_0203eb18(param_1) != 0) {
        *(s16 *) (param_1 + 0x150) = 0;
        func_020392d8(param_1);
    }
}
