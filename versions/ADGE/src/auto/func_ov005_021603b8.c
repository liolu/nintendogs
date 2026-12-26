/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_02162318 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


extern u8 *data_ov005_02165fa0;
extern s32 func_01ffdb08(s32 a);
extern void func_0202761c(s32 a, s32 *b);
extern s32 func_02028120(s32 a);

void func_ov005_021603b8(u8 *param_1)
{
    s32 iVar1;
    s32 local[3];
    u8 *iVar4;
    s32 uVar3;
    s32 sh;
    u32 sv;

    iVar1 = func_01ffdb08(*(s16 *)data_ov005_02165fa0);
    iVar4 = data_ov005_02165fa0;
    func_0202761c(iVar1, local);
    *(s32 *)(param_1 + 0x20) = local[0] + *(s32 *)(*(u8 **)*(u32 *)(param_1 + 0x18) + 4);
    *(s32 *)(param_1 + 0x24) = local[1] + *(s32 *)(*(u8 **)*(u32 *)(param_1 + 0x18) + 8);
    *(s32 *)(param_1 + 0x28) = local[2] + *(s32 *)(*(u8 **)*(u32 *)(param_1 + 0x18) + 12);
    uVar3 = *(s32 *)(iVar4 + 0x58);
    if (uVar3 == 0) {
        *(vu32 *)(param_1 + 0x1c) = *(vu32 *)(param_1 + 0x1c) | 2;
    } else {
        sh = ((s32)(((s64)(uVar3) * (-389120) + 0x800) >> 12));
        *(vu32 *)(param_1 + 0x1c) = *(vu32 *)(param_1 + 0x1c) & 0xfffffffd;
        sv = (u32)(sh >> 12) + 100;
        *(u8 *)(param_1 + 92) = sv;
    }
    *(s32 *)(param_1 + 0x54) = (s16)func_02028120(iVar1);
    iVar1 = func_02028120(iVar1);
    *(s32 *)(param_1 + 0x44) = (s16)((s32)(((s64)(iVar1) * (0xa66) + 0x800) >> 12));
}
