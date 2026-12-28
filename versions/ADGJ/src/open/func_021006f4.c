/* compiler: 1.2/base */
/* func_02090f40 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021569e4;
extern u32 data_02146394;
extern u8 *func_02003844(u8 *p, u32 n);
extern void func_0210079c(u8 *buf, u32 n, u32 v);
extern s32 func_020fc554(u8 *p, u8 *buf);
extern void func_021004cc(u8 *p, s32 v);

void func_021006f4(u8 *param_1, u32 param_2) {
    u32 buf32[16];
    u8 *pp;
    u8 *piVar1;
    u32 idx;
    u32 uVar3;
    s32 iVar2;

    idx = param_2;
    pp  = param_1;
    if (*(u32 *) (*(u8 **) &data_021569e4 + idx * 4 + 4) != 0) {
        return;
    }
    piVar1 = func_02003844(param_1, 44);
    uVar3  = ((u32 *) &data_02146394)[idx];
    func_0210079c((u8 *) buf32, 64, uVar3);
    iVar2 = func_020fc554(pp, (u8 *) buf32);
    func_021004cc(piVar1, iVar2);
    *(u32 *) ((u8 *) *(u8 **) &data_021569e4 + (idx << 2) + 4) = (u32) piVar1;
}
