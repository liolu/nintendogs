/* compiler: 1.2/base */
/* func_020fcacc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;

extern void func_020f2304(u8 *p);

void func_020de958(void) {
    u8 *p;
    s32 iVar2;
    p = *(u8 **) &data_021554e8;
    if (p == 0) {
        return;
    }
    if (*(u32 *) (p + 0xb0) != 0) {
        return;
    }
    func_020f2304(p + 0xb3a8);
    p     = *(u8 **) &data_021554e8;
    iVar2 = *(s32 *) (p + 0xb8);
    if (iVar2 == 1) {
        return;
    }
    if (iVar2 == 10) {
        return;
    }
    if (iVar2 == 0x29) {
        return;
    }
    if (iVar2 == 0x28) {
        return;
    }
    if (*(u32 *) (p + 0x34e0) != 0) {
        *(u32 *) (p + 0x34e0) = 0;
        p                     = *(u8 **) &data_021554e8;
        {
            u32 w                 = *(vu32 *) (p + 0x34e4);
            *(u32 *) (p + 0x34dc) = *(u32 *) (p + 0x34dc) | w;
        }
    }
    ((void (*)(u8 *)) * (u32 *) (*(u8 **) (*(u8 **) &data_021554e8 + 0xc0) + 0x20))(*(u8 **) &data_021554e8 + 0xc4);
}
