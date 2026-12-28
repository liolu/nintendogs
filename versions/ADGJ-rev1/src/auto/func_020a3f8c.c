/* compiler: 1.2/base */
/* func_020fcacc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153740;

extern void func_020b7d00(u8 *p);

void func_020a3f8c(void) {
    u8 *p;
    s32 iVar2;
    p = *(u8 **) &data_02153740;
    if (p == 0) {
        return;
    }
    if (*(u32 *) (p + 0xb0) != 0) {
        return;
    }
    func_020b7d00(p + 0xb4b0);
    p     = *(u8 **) &data_02153740;
    iVar2 = *(s32 *) (p + 0xb8);
    if (iVar2 == 1) {
        return;
    }
    if (iVar2 == 10) {
        return;
    }
    if (iVar2 == 0x2a) {
        return;
    }
    if (iVar2 == 0x29) {
        return;
    }
    if (*(u32 *) (p + 0x34e4) != 0) {
        *(u32 *) (p + 0x34e4) = 0;
        p                     = *(u8 **) &data_02153740;
        {
            u32 w                 = *(vu32 *) (p + 0x34e8);
            *(u32 *) (p + 0x34e0) = *(u32 *) (p + 0x34e0) | w;
        }
    }
    ((void (*)(u8 *)) * (u32 *) (*(u8 **) (*(u8 **) &data_02153740 + 0xc0) + 0x20))(*(u8 **) &data_02153740 + 0xc4);
}
