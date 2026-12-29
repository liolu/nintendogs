/* compiler: 1.2/base */
/* func_02107fa4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern void func_020db26c(u32);

void func_020e49b4(u32 param_1) {
    func_020db26c(2);
    *(u32 *) ((u8 *) data_02154940 + 0xb38) = param_1;
}
