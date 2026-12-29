/* compiler: 1.2/base */
/* func_02111b94 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020d9acc(u32 a, u32 b, u32 c);

void func_020ee26c(u16 param_1, u16 param_2, u16 param_3) {
    u8 *p             = data_02154940 + 0xb664;
    *(u32 *) (p + 4)  = 3;
    *(u16 *) (p + 8)  = param_1;
    *(u16 *) (p + 10) = param_2;
    *(u16 *) (p + 12) = param_3;
    func_020d9acc(2, 8, 1);
}
