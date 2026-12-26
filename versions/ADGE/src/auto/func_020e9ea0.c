/* compiler: 1.2/base */
/* func_02110c1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 data_021315b0[];
extern u16 data_021315a8[];
extern s32 func_0209a094(s32 a);
extern void func_020ea1b4(s16 *a, s32 b);
extern void func_020ea040(s32 *a, s16 *b, s32 *c);
extern u32 func_020ec050(s32 a, s32 b);
extern void func_020ec028(s32 a, s32 b, u32 c);
extern void func_020eb9fc(s32 a, s32 b, s32 c);

void func_020e9ea0(s32 *param_1, s32 param_2) {
    s32 *piVar7;
    s32 iVar4;
    s32 iVar6;
    s32 i;
    s32 idx;
    s32 *piVar5;
    s16 local_40[16];

    piVar7 = 0;
    idx    = -1;
    {
        s32 j  = param_1[0x1d];
        piVar5 = param_1 + 0x1d + j * 8;
        j      = j - 1;
        i      = 0;
        do {
            s32 k = j + i;
            if (k >= 0 && k < param_1[1]) {
                piVar7 = piVar5;
                if (*(s16 *) ((u8 *) piVar5 + 2) == param_2) {
                    idx = i;
                    break;
                }
            }
            i      = i + 1;
            piVar5 = piVar5 + 8;
        } while (i < 5);
    }
    if (idx == -1) {
        return;
    }
    iVar4 = (param_1[0x1f] + idx) % 5;
    func_020ea1b4(local_40, iVar4);
    func_020ea040(param_1, local_40, piVar7);
    {
        u32 uVar1 = func_020ec050(2, 0x28);
        func_020ec028(2, iVar4 + data_021315b0[param_1[5]], uVar1);
    }
    func_020eb9fc(2, (u16) (iVar4 + data_021315a8[param_1[5]]), 0);
    iVar6 = 0;
    if (param_1[0] <= 0) {
        return;
    }
    do {
        s32 iVar2 = func_0209a094(iVar6);
        if (*(s16 *) ((u8 *) piVar7 + 2) != *(s16 *) ((u8 *) param_1 + iVar2 * 2 + 0x954)) {
            u32 uVar1 = func_020ec050(2, 0x28);
            func_020ec028(2, iVar4 + data_021315b0[iVar6], uVar1);
        }
        iVar6 = iVar6 + 1;
    } while (iVar6 < param_1[0]);
}
