/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02164d10 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0202a2b4(u8 *p);
extern void func_0202649c(void *p);
extern void func_0202554c(void *p);
extern void func_0202d6f8(void *p, u32 n);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov002_02164d10(u8 *p) {
    s32 iVar1;
    u32 uVar2;
    iVar1 = func_0202a2b4(p);
    switch (iVar1) {
        case 1:
            uVar2 = 0x1e2;
            break;
        case 2:
            uVar2 = 0x1e3;
            break;
        default:
            uVar2 = 0x0;
            break;
    }
    {
        vu16 *q = (vu16 *) (p + 0x150);
        *q      = (u16) uVar2;
    }
    SwapByte(1, (vu8 *) (p + 0xb0));
    func_0202649c(p);
    func_0202554c(p);
    func_0202d6f8(p, 0);
}
