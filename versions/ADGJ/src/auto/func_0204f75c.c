/* compiler: 1.2/base */
/* func_02046510 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern s32 func_0204fc1c(u8 *p, s32 a, s32 b);
extern void func_02047c30(u8 *p, s32 v);

void func_0204f75c(u8 *p) {
    s32 iVar1;
    u32 *ptr;
    u32 uVar2;
    u16 t;

    *(u16 *) (p + 0x108) = 0xb000;
    iVar1                = func_0204fc1c(p, 1, 1);
    if (iVar1 != 0) {
        return;
    }
    ptr   = *(u32 **) &data_0214a674;
    uVar2 = *ptr * 0x10dcd + 1;
    *ptr  = uVar2;
    t     = (u16) (((u32) (u16) uVar2 * 100u) >> 16);
    switch (t) {
        case 0:
            func_02047c30(p, 0x2ed);
            return;
        case 1:
            func_02047c30(p, 0x2f6);
            return;
        case 2:
            func_02047c30(p, 0x2f8);
            return;
    }
    return;
}
