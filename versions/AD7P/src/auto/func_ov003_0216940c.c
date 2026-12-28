/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021694ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_0202a634(u8 *p);
extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_020236c4(u8 *p, u32 a, u32 b);
extern void func_0202db94(u8 *p, u32 n);

void func_ov003_0216940c(u8 *p) {
    s32 iVar1;
    u32 uVar2;
    iVar1 = func_0202a634(p);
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
    func_02026564(p);
    func_02025614(p);
    func_020236c4(p, 0x1b, 1);
    func_0202db94(p, 0);
}
