/* compiler: 1.2/base */
/* func_021092b8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_02154940;
extern void func_020e031c(u32 a);
void func_020e5cc8(void) {
    func_020e031c((u32) (data_02154940 + 0x3e4c));
    *(u32 *) (data_02154940 + 0x3000 + 0x6dc) = 0;
}
