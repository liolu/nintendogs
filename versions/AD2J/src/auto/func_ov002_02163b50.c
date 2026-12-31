/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02163b50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02033c2c(u8 *p);
extern void func_0202fe14(void *p);
extern void func_0202eec4(void *p);
extern void func_02037070(void *p, u32 n);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov002_02163b50(u8 *p) {
    s32 iVar1;
    u32 uVar2;
    iVar1 = func_02033c2c(p);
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
    func_0202fe14(p);
    func_0202eec4(p);
    func_02037070(p, 0);
}
