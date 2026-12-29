/* compiler: 1.2/base */
/* func_02105d30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021554e8;
extern u8 data_02149e64[];
extern void func_0210158c(s16 *p);
extern s32 func_02100760(s16 *p);
extern void func_020e3988(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, u8 *g, s32 h, s32 i, s32 j);
extern void func_020e5edc(s32 a);
extern void func_020e779c(u8 *p, s16 *q);

void func_020e7668(s32 *param_1) {
    s32 iVar1;
    s16 *psVar2;
    s32 gflag;

    iVar1  = *(s32 *) &data_021554e8;
    psVar2 = (s16 *) ((u8 *) iVar1 + 0x3934);
    if (*param_1 == 0) {
        return;
    }
    iVar1 = (psVar2[0] == 3);
    gflag = (*(u16 *) (data_02149e64 + 2) & 2) != 0;
    if (((*(u16 *) (psVar2 + 4) & 2U) == 0) && gflag && (iVar1 == 0)) {
        func_0210158c(psVar2);
    }
    iVar1 = func_02100760(psVar2);
    if (iVar1 != 0) {
        func_020e3988(0, 4, 2, 2, 1, 3, (u8 *) (*(s32 *) &data_021554e8 + 0x398a), psVar2[9], psVar2[0x2a], 0);
        func_020e5edc(param_1[7]);
    }
    func_020e779c((u8 *) param_1, psVar2);
    if (psVar2[0] == 2) {
        param_1[3]  = 1;
        param_1[13] = 0;
        *param_1    = 0;
        return;
    }
    param_1[13] = 0;
}
