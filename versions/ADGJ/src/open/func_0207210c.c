/* compiler: 1.2/base */
/* func_020c2b4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554c8;
extern s32 func_01ffda04(u32 a);
extern s32 func_0207665c(u8 *p, u32 v);
extern s32 func_0203d764(s32 a);
extern s32 func_0203d71c(s32 a);
extern void func_020cde38(u32 a);
extern s32 func_02075530(u8 *p);
extern void func_020754c0(u8 *p, u32 v);

u32 func_0207210c(u8 *param_1, u32 param_2) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    iVar2 = func_01ffda04(param_2);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar3 = func_0207665c(param_1, param_2);
    if (iVar3 == 0) {
        return iVar3;
    }
    uVar4 = (u32) (s32) * (s16 *) (param_1 + 144);
    switch (uVar4) {
        case 0:
        case 2:
        case 4:
        case 5:
        case 8:
            break;
        case 1:
        case 3:
            goto B;
        default:
            goto RET;
    }
    return (u32) func_02075530(param_1);
B:
    iVar3 = func_0203d764(iVar2);
    if (iVar3 != 0 || func_0203d71c(iVar2) != 0) {
        func_020cde38(2);
    } else {
        func_020cde38(1);
    }
    func_020754c0(param_1, param_2);
    uVar4                   = *(u32 *) &data_021554c8;
    *(u32 *) (uVar4 + 0x50) = 0;
    return uVar4;
RET:
    return uVar4;
}
