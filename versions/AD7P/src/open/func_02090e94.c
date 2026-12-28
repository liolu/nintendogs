/* compiler: 1.2/base */
/* func_02090f40 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159710;
extern u32 data_02142048;
extern u8 *func_02003928(u8 *p, u32 n);
extern void func_02090f20(u8 *buf, u32 n, u32 v);
extern s32 func_0208c7d0(u8 *p, u8 *buf);
extern void func_02090c50(u8 *p, s32 v);

void func_02090e94(u8 *param_1, u32 param_2) {
    u32 buf32[16];
    u8 *pp;
    u8 *piVar1;
    u32 idx;
    u32 uVar3;
    s32 iVar2;

    idx = param_2;
    pp  = param_1;
    if (*(u32 *) (*(u8 **) &data_02159710 + idx * 4 + 4) != 0) {
        return;
    }
    piVar1 = func_02003928(param_1, 44);
    uVar3  = ((u32 *) &data_02142048)[idx];
    func_02090f20((u8 *) buf32, 64, uVar3);
    iVar2 = func_0208c7d0(pp, (u8 *) buf32);
    func_02090c50(piVar1, iVar2);
    *(u32 *) ((u8 *) *(u8 **) &data_02159710 + (idx << 2) + 4) = (u32) piVar1;
}
