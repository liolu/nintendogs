/* compiler: 1.2/base */
/* func_ov005_02165e1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_ov005_02165f14[];
extern u8 data_ov005_02165f18[];
extern u8 data_0215a02c[];
extern void func_ov005_02164090(void);
extern void func_020a7470(u8 *p);
extern s32 func_020c2b8c(s32 a);
extern s32 func_01ffdb08(s32 a);
extern s32 func_02028120(s32 a);
extern s32 func_020c2b08(s32 a);
extern void *func_0208129c(s32 a, s32 b, void *c);

void func_ov005_02163ebc(u8 *param_1) {
    s16 *psVar6;
    s32 iVar3;
    u32 uVar5;
    u32 *q;

    psVar6 = *(s16 **) (param_1 + 0x214);
    func_020a7470(param_1);
    iVar3                      = func_020c2b8c(-1);
    *psVar6                    = (s16) iVar3;
    iVar3                      = func_01ffdb08((s32) * *(s16 **) (param_1 + 0x214));
    iVar3                      = func_02028120(iVar3);
    *(s32 *) (param_1 + 0x120) = ((s32) (((s64) (*(s32 *) data_ov005_02165f14) * (iVar3) + 0x800) >> 12));
    iVar3                      = func_01ffdb08((s32) *psVar6);
    *(s32 *) (psVar6 + 4)      = func_020c2b08(iVar3);
    iVar3                      = func_02028120(iVar3);
    uVar5                      = ((s32) (((s64) (iVar3) * (*(s32 *) data_ov005_02165f18) + 0x800) >> 12));
    iVar3                      = 0;
    *(u32 *) (param_1 + 0x24)  = uVar5;
    *(u32 *) (param_1 + 0x28)  = uVar5;
    *(u32 *) (param_1 + 0x2c)  = uVar5;
    {
        u32 local_20[3] = {0, 0, 0};
        q               = *(u32 **) data_0215a02c;
        if (q != NULL) {
            iVar3 = *(s32 *) q;
        }
        *(void **) (psVar6 + 2) = func_0208129c(iVar3, 0x28, local_20);
    }
    *(u32 *) (*(u8 **) (psVar6 + 2) + 0x6c) = (u32) func_ov005_02164090;
    *(u32 *) (*(u8 **) (psVar6 + 2) + 0x1c) = *(u32 *) (*(u8 **) (psVar6 + 2) + 0x1c) | 2;
}
