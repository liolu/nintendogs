/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_021650f8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0202a2b4(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, u32 n);

void func_ov002_021650f8(u8 *p) {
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
    *(u16 *) (p + 256 + 80) = (u16) uVar2;
    *(u8 *) (p + 0xb0)      = 1;
    func_0202649c(p);
    func_0202554c(p);
    func_02023610(p, 0x1b, 1);
    func_0202d6f8(p, 0);
}
