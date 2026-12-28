/* compiler: 1.2/base */
/* func_020469d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020360a0(u8 *);
extern void func_0202761c(s32, u8 *);
extern void func_02035710(u8 *);
extern s32 func_020286ec(u8 *, s32, s32);
extern void func_0203e2b8(u8 *, s32);
extern s32 func_020352ec(u8 *, s32);

u32 func_020462a4(u8 *p, s32 p2, s32 p3) {
    s32 iVar2;
    s32 iVar3;
    s16 x;
    s32 bv;

    iVar2 = func_020360a0(p);
    if (iVar2 != 0 && p3 != 0) {
        func_0202761c(iVar2, p + 0x3d8);
    }
    func_02035710(p);
    iVar3 = func_020286ec(p, 0xf, 0);
    if (iVar3 != 0) {
        func_0203e2b8(p, (s16) (p2 + 0x2f9));
        return 1;
    }
    iVar3 = func_020352ec(p, 0);
    if (iVar3 != 0) {
        return 1;
    }
    if (iVar2 != 0) {
        x = *(s16 *) (iVar2 + 0xe8);
        if (x < 0x2cd) {
            goto zero;
        }
        if (x <= 0x2d7) {
            bv = 1;
            goto test;
        }
    zero:
        bv = 0;
    test:
        if (bv) {
            goto f4;
        }
    }
    func_0203e2b8(p, (s16) (p2 + 0x2f9));
    return 1;
f4:
    if (*(s16 *) (p + 0xfa) != 0x1f) {
        return 0;
    }
    func_0203e2b8(p, (s16) (p2 + 0x2fb));
    *(u16 *) (p + 0xfa) = 0;
    return 1;
}
