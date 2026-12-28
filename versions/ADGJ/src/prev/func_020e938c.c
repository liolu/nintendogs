/* compiler: 1.2/base */
/* func_021083c8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u32 data_0215563c;

void func_020e938c(u32 param_1) {
    u8 *p                         = *(u8 **) &data_021554e8;
    *(u32 *) (p + 0x1000 + 0xd1c) = 2;
    if (*(u32 *) (*(u8 **) &data_021554e8 + 0xb8) == 2) {
        u8 *q               = *(u8 **) &data_0215563c;
        *(u32 *) (q + 0x48) = 1;
    }
    *(u32 *) (*(u8 **) &data_021554e8 + 0x11168) = param_1;
}
