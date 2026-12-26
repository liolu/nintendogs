/* compiler: 1.2/base */
/* func_ov005_021678a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov005_02165fac;
extern s32 func_01ffdb08(s32 a);
extern void func_0202761c(s32 a, s32 *b);
extern void func_020275cc(s32 a, s32 *b);
extern s32 func_02028120(s32 a);
extern void func_02081b5c(u8 *p, s32 *a, s32 *b);
extern s32 func_02027f68(s32 a, s32 b);

void func_ov005_02165944(u8 *param_1) {
    s32 iVar1;
    s32 uVar2;
    s32 aiStack_38[3];
    s32 aiStack_2c[3];

    iVar1 = func_01ffdb08(*(s16 *) (*(u8 **) (data_ov005_02165fac + 0x214)));
    if (iVar1 == 0) {
        goto zero;
    }
    func_0202761c(iVar1, aiStack_38);
    func_020275cc(iVar1, aiStack_2c);
    uVar2         = func_02028120(iVar1);
    aiStack_38[2] = aiStack_38[2] + ((s32) (((s64) (uVar2) * (s64) (0x99a) + 0x800) >> 12));
    uVar2         = func_02028120(iVar1);
    aiStack_2c[2] = aiStack_2c[2] + ((s32) (((s64) (uVar2) * (s64) (0x99a) + 0x800) >> 12));
    func_02081b5c(param_1, aiStack_38, aiStack_2c);
    uVar2                     = func_02028120(iVar1);
    *(s32 *) (param_1 + 0x44) = ((s32) (((s64) (uVar2) * (s64) (2048) + 0x800) >> 12));
    *(s32 *) (param_1 + 0x54) = (s16) func_02028120(iVar1);
    iVar1                     = func_02027f68(iVar1, 7);
    if (iVar1 >= 0x2329) {
        *(u32 *) (param_1 + 0x1c) = *(u32 *) (param_1 + 0x1c) & ~2;
    } else {
        *(u32 *) (param_1 + 0x1c) = *(u32 *) (param_1 + 0x1c) | 2;
    }
    return;
zero:
    *(u32 *) (param_1 + 0x1c) = *(u32 *) (param_1 + 0x1c) | 2;
}
