/* compiler: 1.2/base */
/* func_ov003_02189e00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02150330[];
extern u8 data_0214b480[];
extern u8 data_02153720[];
extern void func_02092ee8(u8 *a, u32 *b, u32 *c);
extern void func_02069634(u32 *a, u32 *b, u32 *c);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
extern s32 func_020695f0(u32 *a, s32 *b);
extern void func_ov002_021868b4(u8 *p, u32 a, u32 b, u32 *c, u32 d, u32 e);
typedef struct {
    u32 w[3];
} T3;
typedef struct {
    s32 l30;
    u32 l2c;
    u32 l28;
    u32 ai[3];
    u32 blk[3];
} Fr;
void func_ov002_02185bd0(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;
    Fr f;
    f.l30 = *(s32 *) (data_02150330 + 0x4c);
    f.l2c = *(u32 *) (data_02150330 + 0x58);
    f.l28 = *(u32 *) (data_02150330 + 0x64);
    func_02092ee8(*(u8 **) data_0214b480, f.ai, (u32 *) (param_1 + 0x2dc));
    func_02069634(f.ai, (u32 *) (param_1 + 0x2dc), f.ai);
    iVar1         = *(s32 *) (*(u8 **) data_02153720 + 0x1c);
    *(T3 *) f.blk = *(T3 *) (iVar1 + 0x30);
    func_01ff832c(0x3000, f.ai, f.blk, (u32 *) (param_1 + 0x3d8));
    *(s32 *) (param_1 + 0x3dc) = *(s32 *) (param_1 + 0x3dc) + 0xa000;
    uVar2                      = (u32) func_020695f0(f.ai, &f.l30);
    if ((s32) uVar2 > 0) {
        *(u16 *) (param_1 + 0x108) = 0x1000;
    } else {
        *(u16 *) (param_1 + 0x108) = 0xf000;
    }
    func_ov002_021868b4(param_1, 3, 0x1f, (u32 *) (param_1 + 0x360), 0x14d2, 2);
}
