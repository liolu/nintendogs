/* compiler: 1.2/base */
/* func_020145f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021382f4;
extern void func_0201d214(u8 *p);
extern void func_020357c0(u8 *p, s32 v);

void func_020145fc(u8 *p) {
    s32 iVar2;
    s8 c;

    func_0201d214(p);
    c = *(s8 *) (p + 0xac);
    if (c != 0 && c != 1 && c != 23 && c != 24) {
        *(u16 *) (p + 0x108) = 0xe000;
    }
    iVar2 = 1;
    if (*(u8 *) (p + 0xac) <= 0x18 && ((1u << *(u8 *) (p + 0xac)) & 0x01800003) != 0) {
        iVar2 = 0;
    }
    func_020357c0(p, iVar2);
    ((void (**)(u8 *, s32)) &data_021382f4)[*(s8 *) (p + 0xa5)](p, 11);
}
