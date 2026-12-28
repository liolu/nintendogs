/* compiler: 1.2/base */
/* func_020fcacc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;

extern void func_020ee034(u8 *p);

void func_020d9fe0(void) {
    u8 *p;
    s32 iVar2;
    p = *(u8 **) &data_02154940;
    if (p == 0) {
        return;
    }
    if (*(u32 *) (p + 0xb0) != 0) {
        return;
    }
    func_020ee034(p + 0xb664);
    p     = *(u8 **) &data_02154940;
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
    if (*(u32 *) (p + 0x3698) != 0) {
        *(u32 *) (p + 0x3698) = 0;
        p                     = *(u8 **) &data_02154940;
        {
            u32 w                 = *(vu32 *) (p + 0x369c);
            *(u32 *) (p + 0x3694) = *(u32 *) (p + 0x3694) | w;
        }
    }
    ((void (*)(u8 *)) * (u32 *) (*(u8 **) (*(u8 **) &data_02154940 + 0xc0) + 0x20))(*(u8 **) &data_02154940 + 0xc4);
}
