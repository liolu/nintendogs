/* compiler: 1.2/base */
/* func_ov003_0218fa90 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;
extern void func_02047c30(u8 *p, u32 v);

void func_ov002_0218a6f8(u8 *param_1) {
    u32 v;
    u32 m;
    if (*(u16 *) (param_1 + 0x10a) <= 60) {
        return;
    }
    v                      = *(u32 *) data_0214a674 * 0x10dcd + 1;
    *(u32 *) data_0214a674 = v;
    m                      = (u16) v * 30;
    if ((u16) (m >> 16) == 0) {
        func_02047c30(param_1, 0x422);
    }
}
