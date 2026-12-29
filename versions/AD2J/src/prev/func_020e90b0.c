/* compiler: 1.2/base */
/* func_021080c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_021554e8;
extern void func_020dfc14(s32 a);
void func_020e90b0(u16 param_1) {
    func_020dfc14(20);
    *(u16 *) (data_021554e8 + 0x9d8) = param_1;
}
