/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02163f38 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02033c2c(u8 *p);
extern void func_0202fe14(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_0202cf88(u8 *p, u32 a, u32 b);
extern void func_02037070(u8 *p, u32 n);

void func_ov002_02163f38(u8 *p) {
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
    *(u16 *) (p + 256 + 80) = (u16) uVar2;
    *(u8 *) (p + 0xb0)      = 1;
    func_0202fe14(p);
    func_0202eec4(p);
    func_0202cf88(p, 0x1b, 1);
    func_02037070(p, 0);
}
