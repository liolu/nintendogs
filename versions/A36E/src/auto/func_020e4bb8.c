/* compiler: 1.2/base */
/* func_021081c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_02154940;
extern void func_020f07b8(void);

void func_020e4bb8(void) {
    u8 *q                = data_02154940 + 0x1000;
    *(u32 *) (q + 0xb94) = 0xffffffff;
    func_020f07b8();
}
