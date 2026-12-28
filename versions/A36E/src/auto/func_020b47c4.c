/* compiler: 1.2/base */
/* func_020b7674 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021538c0;
extern u8 *data_02154940;
extern u8 *data_021534c4;
extern s32 func_01ffdb08(s32 a);
extern s32 func_0202816c(s32 a);
extern s16 *func_020eb7f0(s32 a, s32 b);
extern s32 func_0208e2e4(u32 a, u32 b, s32 c);

s32 func_020b47c4(s32 param_1) {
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
    iVar1 = func_01ffdb08(*(s16 *) (data_021538c0 + 14));
    if (iVar1 != 0) {
        iVar3 = func_0202816c(iVar1) + 120;
    }
    goto done;
caseB:
    q      = data_02154940 + 0x3600;
    psVar2 = func_020eb7f0(*(s16 *) (q + 0xd8), *(s16 *) (q + 0xda));
    iVar3  = func_0208e2e4(*(u32 *) (data_021534c4 + 0x10), (u16) psVar2[3], iVar3);
done:
    return iVar3;
}
