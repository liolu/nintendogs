/* compiler: 1.2/base */
/* func_020b7674 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554b0;
extern u8 *data_021554e8;
extern u8 *data_021569e4;
extern s32 func_01ffda04(s32 a);
extern s32 func_02031abc(s32 a);
extern s16 *func_020efac8(s32 a, s32 b);
extern s32 func_0210047c(u32 a, u32 b, s32 c);

s32 func_020d9f28(s32 param_1) {
    s32 iVar1;
    s32 iVar3;
    s16 *psVar2;
    u8 *q;

    iVar3 = 0;
    if (param_1 == 0x30002) {
        goto caseA;
    }
    if (param_1 != 0x30006) {
        goto done;
    }
    goto caseB;
caseA:
    iVar1 = func_01ffda04(*(s16 *) (data_021554b0 + 14));
    if (iVar1 != 0) {
        iVar3 = func_02031abc(iVar1) + 120;
    }
    goto done;
caseB:
    q      = data_021554e8 + 0x3500;
    psVar2 = func_020efac8(*(s16 *) (q + 32), *(s16 *) (q + 34));
    iVar3  = func_0210047c(*(u32 *) (data_021569e4 + 0x10), (u16) psVar2[3], iVar3);
done:
    return iVar3;
}
