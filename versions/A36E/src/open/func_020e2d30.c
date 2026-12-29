/* compiler: 1.2/base */
/* func_02105d30 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02154940;
extern u8 data_0214b4a4[];
extern void func_0208f438(s16 *p);
extern s32 func_0208e5cc(s16 *p);
extern void func_020defcc(s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, u8 *g, s32 h, s32 i, s32 j);
extern void func_020e15a4(s32 a);
extern void func_020e2e64(u8 *p, s16 *q);

void func_020e2d30(s32 *param_1) {
    s32 iVar1;
    s16 *psVar2;
    s32 gflag;

    iVar1  = *(s32 *) &data_02154940;
    psVar2 = (s16 *) ((u8 *) iVar1 + 0x3aec);
    if (*param_1 == 0) {
        return;
    }
    iVar1 = (psVar2[0] == 3);
    gflag = (*(u16 *) (data_0214b4a4 + 2) & 2) != 0;
    if (((*(u16 *) (psVar2 + 4) & 2U) == 0) && gflag && (iVar1 == 0)) {
        func_0208f438(psVar2);
    }
    iVar1 = func_0208e5cc(psVar2);
    if (iVar1 != 0) {
        func_020defcc(0, 4, 2, 2, 1, 3, (u8 *) (*(s32 *) &data_02154940 + 0x3b46), psVar2[10], psVar2[0x2c], 0);
        func_020e15a4(param_1[7]);
    }
    func_020e2e64((u8 *) param_1, psVar2);
    if (psVar2[0] == 2) {
        param_1[3]  = 1;
        param_1[13] = 0;
        *param_1    = 0;
        return;
    }
    param_1[13] = 0;
}
