/* compiler: 1.2/base */
/* func_0210e280 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;
extern u16 data_0213ed10;
extern void func_020e2ee8(s32 a, s32 b, s32 c);
extern void func_020edda0(u8 *p);

void func_020eef4c(void) {
    u8 *iVar3;
    u8 *r4;

    if (*(s32 *) (*(u8 **) &data_021554e8 + 0xb8) != 0x25) {
        return;
    }
    *(s32 *) (*(u8 **) &data_021554e8 + 0xc4) = 1;
    iVar3                                     = *(u8 **) &data_021554e8;
    if (*(s32 *) (iVar3 + 0xb8) == 0x25) {
        r4                 = iVar3 + 0xc4;
        *(u16 *) (r4 + 48) = 0;
        data_0213ed10      = 0;
        func_020e2ee8(0, *(s32 *) (r4 + 0x10), 0);
        func_020edda0(r4);
    }
}
