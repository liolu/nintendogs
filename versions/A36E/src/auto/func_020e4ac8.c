/* compiler: 1.2/base */
/* func_021080c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
extern void func_020db26c(s32 a);
void func_020e4ac8(u16 param_1) {
    func_020db26c(20);
    *(u16 *) (data_02154940 + 0xb90) = param_1;
}
