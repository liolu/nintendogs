/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021694ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02025694(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
extern void func_02028bf4(u8 *p, u32 n);

void func_ov003_0216c3ec(u8 *p) {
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
    *(u16 *) (p + 256 + 82) = (u16) uVar2;
    *(u8 *) (p + 151)       = 1;
    func_020215c4(p);
    func_02020674(p);
    func_0201e724(p, 0x1b, 1);
    func_02028bf4(p, 0);
}
