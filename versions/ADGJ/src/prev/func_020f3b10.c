/* compiler: 1.2/base */
/* func_0211323c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
void func_020acd54(u32 a, u32 b, u32 c, u32 d);

void func_020f3b10(u32 *param_1) {
    u8 *q = data_021554e8;
    q     = q + 0x3000;
    if ((*(u32 *) (q + 0x4dc) & 0x40000000) != 0) {
        func_020acd54(19, *(u32 *) (q + 0x4ac), param_1[5], param_1[7]);
        func_020acd54(14, 448, param_1[4], 64);
        *param_1 = 0;
        return;
    }
}
