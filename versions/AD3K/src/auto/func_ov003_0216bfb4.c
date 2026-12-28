/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021690b4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02025694(u8 *p);
extern void func_020215c4(void *p);
extern void func_02020674(void *p);
extern void func_02028bf4(void *p, u32 n);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov003_0216bfb4(u8 *p) {
    s32 iVar1;
    u32 uVar2;
    iVar1 = func_02025694(p);
    switch (iVar1) {
        case 1:
            uVar2 = 0x1e3;
            break;
        case 2:
            uVar2 = 0x1e4;
            break;
        default:
            uVar2 = 0x1e3;
            break;
    }
    {
        vu16 *q = (vu16 *) (p + 0x152);
        *q      = (u16) uVar2;
    }
    SwapByte(1, (vu8 *) (p + 151));
    func_020215c4(p);
    func_02020674(p);
    func_02028bf4(p, 0);
}
