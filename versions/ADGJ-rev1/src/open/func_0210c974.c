/* compiler: 1.2/base */
/* func_020c2b4c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02153720;
extern s32 func_01ffda04(u32 a);
extern s32 func_02110ec4(u8 *p, u32 v);
extern s32 func_02033dec(s32 a);
extern s32 func_02033da4(s32 a);
extern void func_02093034(u32 a);
extern s32 func_0210fd98(u8 *p);
extern void func_0210fd28(u8 *p, u32 v);

u32 func_0210c974(u8 *param_1, u32 param_2) {
    s32 iVar2;
    s32 iVar3;
    u32 uVar4;
    iVar2 = func_01ffda04(param_2);
    if (iVar2 == 0) {
        return iVar2;
    }
    iVar3 = func_02110ec4(param_1, param_2);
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
    return (u32) func_0210fd98(param_1);
B:
    iVar3 = func_02033dec(iVar2);
    if (iVar3 != 0 || func_02033da4(iVar2) != 0) {
        func_02093034(2);
    } else {
        func_02093034(1);
    }
    func_0210fd28(param_1, param_2);
    uVar4                   = *(u32 *) &data_02153720;
    *(u32 *) (uVar4 + 0x50) = 0;
    return uVar4;
RET:
    return uVar4;
}
