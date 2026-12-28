/* compiler: 1.2/base */
/* func_020a79b0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021538c0;
void func_020a594c(u16 *p, u32 v);

void func_020a4d38(void) {
    u16 *p;
    u8 *q;
    u8 *t;

    p = *(u16 **) &data_021538c0;
    func_020a594c(p, 0x8005);
    p[2]                = 8;
    q                   = *(u8 **) &data_021538c0;
    *(u16 *) (q + 0x20) = *(u16 *) (q + 0x20) | 1;
    *(u16 *) (q + 0x20) = *(u16 *) (q + 0x20) | 2;
    q                   = *(u8 **) &data_021538c0;
    t                   = q + 0x20;
    *(u16 *) (t + 0x14) = *(u16 *) (t + 0x14) | 1;
    *(u16 *) (t + 0x14) = *(u16 *) (t + 0x14) | 2;
    q                   = *(u8 **) &data_021538c0;
    t                   = q + 0x20;
    *(u16 *) (t + 0x28) = *(u16 *) (t + 0x28) | 1;
    *(u16 *) (t + 0x28) = *(u16 *) (t + 0x28) | 2;
    p[14]               = 0;
}
