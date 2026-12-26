/* compiler: 1.2/base */
/* func_ov005_0216679c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_ov005_02165f3c;
extern u32 data_ov005_02165f48;
extern u32 data_0215a02c;
extern void func_020a7470(int p);
extern s32 func_020c2b8c(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern u32 *func_0208129c(s32 a, s32 b, s32 *c);

void func_ov005_0216483c(int param_1) {
    s16 v;
    s16 *psVar6;
    s32 iVar3;
    s32 iVar7;
    u32 uVar5;
    u32 *piVar4;

    v = *(s16 *) (param_1 + 0x90);
    if (v == 0) {
        return;
    }
    if (v == 2) {
        goto two;
    }
    if (v == 3) {
        *(u32 *) (param_1 + 0xa8) = 0;
    }
    return;
two:
    psVar6 = *(s16 **) (param_1 + 0x214);
    func_020a7470(param_1);
    *psVar6                    = (s16) func_020c2b8c(-1);
    iVar3                      = func_01ffdb08(*(s16 *) *(u32 *) (param_1 + 0x214));
    iVar3                      = func_02028120(iVar3);
    *(u32 *) (param_1 + 0x120) = ((u32) ((s32) (((s64) (s32) (data_ov005_02165f3c) * (s64) (s32) (iVar3) + 0x800) >> 12)));
    iVar3                      = func_01ffdb08(*psVar6);
    iVar7                      = (s32) data_ov005_02165f48;
    iVar3                      = func_02028120(iVar3);
    uVar5                      = ((u32) ((s32) (((s64) (s32) (iVar3) * (s64) (s32) (iVar7) + 0x800) >> 12)));
    *(u32 *) (param_1 + 0x24)  = uVar5;
    *(u32 *) (param_1 + 0x28)  = uVar5;
    *(u32 *) (param_1 + 0x2c)  = uVar5;
    {
        s32 aiStack[3] = {0, 0, 0};
        iVar3          = 0;
        if (data_0215a02c != 0) {
            iVar3 = *(s32 *) data_0215a02c;
        }
        piVar4 = func_0208129c(iVar3, 0x29, aiStack);
    }
    *(u32 **) (psVar6 + 0x10)                  = piVar4;
    *(u32 *) (*(u8 **) (psVar6 + 0x10) + 0x1c) = *(u32 *) (*(u8 **) (psVar6 + 0x10) + 0x1c) | 2;
    psVar6[0xe]                                = 0;
}
