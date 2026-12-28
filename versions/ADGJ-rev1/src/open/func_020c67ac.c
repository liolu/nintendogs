/* compiler: 1.2/base */
/* func_02090f40 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154c3c;
extern u32 data_02144050;
extern u8 *func_02003844(u8 *p, u32 n);
extern void func_020c6854(u8 *buf, u32 n, u32 v);
extern s32 func_020c23f8(u8 *p, u8 *buf);
extern void func_020c6584(u8 *p, s32 v);

void func_020c67ac(u8 *param_1, u32 param_2) {
    u32 buf32[16];
    u8 *pp;
    u8 *piVar1;
    u32 idx;
    u32 uVar3;
    s32 iVar2;

    idx = param_2;
    pp  = param_1;
    if (*(u32 *) (*(u8 **) &data_02154c3c + idx * 4 + 4) != 0) {
        return;
    }
    piVar1 = func_02003844(param_1, 44);
    uVar3  = ((u32 *) &data_02144050)[idx];
    func_020c6854((u8 *) buf32, 64, uVar3);
    iVar2 = func_020c23f8(pp, (u8 *) buf32);
    func_020c6584(piVar1, iVar2);
    *(u32 *) ((u8 *) *(u8 **) &data_02154c3c + (idx << 2) + 4) = (u32) piVar1;
}
