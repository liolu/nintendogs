/* compiler: 1.2/base -pragma "opt_propagation off" */
/* func_ov005_02162930 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_ov005_02165fa0;
extern s32 func_01ffdb08(s32);
extern void func_020271a8(s32, s32 *, s32);
extern u32 func_02028120(s32);

void func_ov005_021609d0(u8 *p) {
    s32 iVar3;
    s32 a9;
    s32 a10;
    s32 a11;
    u8 *pp;
    s32 arr[12];
    u32 uVar4;
    u32 uVar5;
    s32 t3;
    s32 pv3;
    s32 sm;
    u8 **gp;

    gp    = &data_ov005_02165fa0;
    pp    = p;
    iVar3 = func_01ffdb08((s32) * (s16 *) *gp);
    if (*(s32 *) (data_ov005_02165fa0 + 4) != 0) {
        func_020271a8(iVar3, arr, 3);
    } else {
        func_020271a8(iVar3, arr, 7);
    }
    a10                  = arr[10];
    a9                   = arr[9];
    a11                  = arr[11];
    uVar4                = func_02028120(iVar3);
    t3                   = ((s32) ((((s64) (s32) (uVar4)) * (s64) (0x4cd) + 0x800) >> 12));
    *(s32 *) (pp + 0x20) = a9 + *(s32 *) ((**(s32 **) ((u8 *) (pp) + 0x18)) + 4);
    *(s32 *) (pp + 0x24) = a10 + *(s32 *) ((**(s32 **) ((u8 *) (pp) + 0x18)) + 8);
    sm                   = a11 + t3;
    pv3                  = *(s32 *) ((**(s32 **) ((u8 *) (pp) + 0x18)) + 0xc);
    *(s32 *) (pp + 0x28) = sm + pv3;
    uVar5                = func_02028120(iVar3);
    *(s32 *) (pp + 0x44) = ((s32) ((((s64) (s32) (uVar5)) * (s64) (0x5ec) + 0x800) >> 12));
    *(s32 *) (pp + 0x54) = *(s16 *) (data_ov005_02165fa0 + 8);
}
