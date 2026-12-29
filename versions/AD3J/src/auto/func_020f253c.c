/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_02077334 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern void func_020de434(u32 a, u32 b, u32 c);

void func_020f253c(u16 param_1, u16 param_2, u16 param_3) {
    u8 *p             = data_021554e8 + 0xb3a8;
    *(u32 *) (p + 4)  = 3;
    *(u16 *) (p + 8)  = param_1;
    *(u16 *) (p + 10) = param_2;
    *(u16 *) (p + 12) = param_3;
    func_020de434(2, 8, 1);
}
