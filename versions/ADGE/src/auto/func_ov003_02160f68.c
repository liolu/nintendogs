/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02162ec8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"


typedef struct { s32 a; s32 b; s32 c; } V3;

extern s32 data_02139dd0;
extern void func_02026c14(u8 *p);
extern void func_02025a74(u8 *p);
extern void func_0202d6e0(u8 *p, s32 v);
extern u32 func_02028120(u8 *p);
extern void func_020093f8(u8 *p, s32 a, s32 b, s32 *c, s32 d);
extern void func_02023580(u8 *p);
extern void func_0208ff8c(s32 a);

void func_ov003_02160f68(u8 *param_1)
{
    s32 blk[3];
    u32 uVar1;

    *(u16 *)(param_1 + 256 + 82) = 41;
    *(u16 *)(param_1 + 256 + 84) = 68;
    *(param_1 + 151) = 4;
    func_02026c14(param_1);
    func_02025a74(param_1);
    func_0202d6e0(param_1, *(s32 *)((u8 *)&data_02139dd0 + 0xc));
    *(V3 *)&blk[0] = *(V3 *)(param_1 + 0x2dc);
    uVar1 = func_02028120(param_1);
    blk[1] = blk[1] + ((u32)((((s64)(s32)(uVar1) * (s64)(s32)(0x1ccd)) + 0x800) >> 12));
    *(V3 *)(param_1 + 0x490) = *(V3 *)&blk[0];
    func_020093f8(param_1, 0x4f, 0, blk, 1);
    func_020093f8(param_1, 0x49, 0, blk, 1);
    func_020093f8(param_1, 0x4a, 0, blk, 1);
    func_020093f8(param_1, 0x4b, 0, blk, 1);
    func_020093f8(param_1, 0x4c, 0, blk, 1);
    func_020093f8(param_1, 0x4d, 0, blk, 1);
    func_020093f8(param_1, 0x4e, 0, blk, 1);
    func_02023580(param_1);
    func_0208ff8c(0x45);
}
