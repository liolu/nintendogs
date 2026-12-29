/* compiler: 1.2/base */
/* func_0211e824 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

u8 *func_020b54bc(s32 a, s32 b);
u32 func_020fb534(u8 *p, u32 v);
void func_020cd3d0(s32 a, s32 b, u32 c, s32 d, s32 e);

void func_020fda54(u32 *param_1) {
    u8 *psVar1;
    u8 *q;
    s32 iVar2;
    u32 uVar3;
    s32 iVar4;
    u32 uVar5;

    q      = (u8 *) param_1 + 0x930;
    psVar1 = func_020b54bc(*(s16 *) (q + 8), *(s16 *) (q + 10));
    uVar5  = func_020fb534(psVar1, param_1[0x24c]);
    iVar2  = 0;
    uVar3  = 0;
    if (param_1[0x24c] == 2) {
        iVar4 = ((s32) param_1[1] + 1) * (s32) uVar5 + (s32) param_1[2];
        if (0x05f5e0ff < iVar4) {
            iVar2 = 0x2455;
            uVar3 = 1;
        }
    } else {
        if ((s32) param_1[1] >= 99 - (s32) param_1[0]) {
            iVar2 = 0x23f1;
        } else if ((s32) param_1[2] < ((s32) param_1[1] + 1) * (s32) uVar5) {
            iVar2 = 0x2329;
        }
    }
    if (iVar2 != 0) {
        func_020cd3d0(8, iVar2, uVar3, 0, 0);
    }
}
