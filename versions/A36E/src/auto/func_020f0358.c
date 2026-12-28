/* compiler: 1.2/base */
/* func_02113d64 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
void func_0207c234(u32 a, u32 b, u32 c, u32 d);

void func_020f0358(u32 *param_1) {
    u8 *q;
    q = data_02154940;
    q = q + 0x3000;
    if ((*(u32 *) (q + 0x694) & 0x10000000) == 0) {
        return;
    }
    func_0207c234(35, *(u32 *) (q + 0x66c), param_1[5], param_1[7]);
    func_0207c234(30, 448, param_1[4], 64);
    param_1[0] = 0;
}
