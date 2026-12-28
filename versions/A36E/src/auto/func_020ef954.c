/* compiler: 1.2/base */
/* func_02113360 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
void func_020d9acc(u32 a, u32 b, u32 c);
void func_0207c234(u32 a, u32 b, u32 c, u32 d);

void func_020ef954(u32 *param_1) {
    func_020d9acc(0, 0x10, 1);
    if (param_1[5] != 0) {
        func_0207c234(0x13, *(u32 *) ((u8 *) data_02154940 + 0x3660), param_1[5], param_1[7]);
        func_0207c234(0xe, 0, param_1[4], 0x1c0);
        param_1[0] = 0;
        return;
    }
    return;
}
