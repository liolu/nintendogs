/* compiler: 1.2/base */
/* func_02087854 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_0208112c(void);
extern u64 func_02081140(u32);
extern void func_020877bc(s32 *, s32);
extern void func_0208893c(s32 *, s32 *);
extern void func_02087fa0(s32 *);
extern void func_0207fb90(u16 *);
extern u8 func_02087f58(s32 *, u32);

u8 func_02087dc8(s32 *param_1, u32 param_2, u32 param_3, s32 param_4) {
    s32 *iVar4;
    u32 sh;
    u32 r;
    u32 f;
    u32 uVar2;

    iVar4      = (s32 *) param_1[2];
    sh         = 1u << param_2;
    param_1[4] = param_2;
    param_1[5] = 2;
    param_1[3] = param_1[3] | 1;
    r          = func_0208112c();
    if ((iVar4[4] & 0x80) != 0) {
        func_020877bc(param_1, 3);
        func_02081140(r);
        return 0;
    }
    if ((sh & 0x1fc) != 0) {
        param_1[3] = param_1[3] | 4;
    }
    func_0208893c(param_1, iVar4 + 5);
    f = (iVar4[4] & 8) != 0;
    if (f != 0) {
        goto elsepart;
    }
    f = (((vu32 *) iVar4)[4] & 0x10) != 0;
    if (f != 0) {
        goto elsepart;
    }
    iVar4[4] = iVar4[4] | 0x10;
    func_02081140(r);
    if ((iVar4[19] & 0x200) != 0) {
        ((void (*)(s32 *, s32)) iVar4[18])(param_1, 9);
    }
    r          = func_0208112c();
    param_1[3] = param_1[3] | 0x40;
    f          = (((vu32 *) param_1)[3] & 4) != 0;
    if (f == 0) {
        func_02081140(r);
        func_02087fa0(param_1);
        return 1;
    }
    uVar2 = (u32) (func_02081140(r) >> 32);
    goto tail;
elsepart:
    f = (param_1[3] & 4) != 0;
    if (f == 0) {
        func_02081140(r);
        return 1;
    }
    do {
        func_0207fb90((u16 *) (param_1 + 6));
    } while ((param_1[3] & 0x40) == 0);
    uVar2 = (u32) (func_02081140(r) >> 32);
tail:
    return func_02087f58(param_1, uVar2);
}
