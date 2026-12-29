/* compiler: 1.2/base */
/* func_ov003_02189e00 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_021520d0[];
extern u8 data_0214a670[];
extern u8 data_021554c8[];
extern void func_020cdcec(u8 *a, u32 *b, u32 *c);
extern void func_0209924c(u32 *a, u32 *b, u32 *c);
extern void func_01ff832c(s32 a, u32 *b, u32 *c, u32 *d);
extern s32 func_02099208(u32 *a, s32 *b);
extern void func_ov002_021856f4(u8 *p, u32 a, u32 b, u32 *c, u32 d, u32 e);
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
void func_ov002_02184a10(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;
    Fr f;
    f.l30 = *(s32 *) (data_021520d0 + 0x4c);
    f.l2c = *(u32 *) (data_021520d0 + 0x58);
    f.l28 = *(u32 *) (data_021520d0 + 0x64);
    func_020cdcec(*(u8 **) data_0214a670, f.ai, (u32 *) (param_1 + 0x2dc));
    func_0209924c(f.ai, (u32 *) (param_1 + 0x2dc), f.ai);
    iVar1         = *(s32 *) (*(u8 **) data_021554c8 + 0x1c);
    *(T3 *) f.blk = *(T3 *) (iVar1 + 0x30);
    func_01ff832c(0x3000, f.ai, f.blk, (u32 *) (param_1 + 0x3d8));
    *(s32 *) (param_1 + 0x3dc) = *(s32 *) (param_1 + 0x3dc) + 0xa000;
    uVar2                      = (u32) func_02099208(f.ai, &f.l30);
    if ((s32) uVar2 > 0) {
        *(u16 *) (param_1 + 0x108) = 0x1000;
    } else {
        *(u16 *) (param_1 + 0x108) = 0xf000;
    }
    func_ov002_021856f4(param_1, 3, 0x1f, (u32 *) (param_1 + 0x360), 0x14d2, 2);
}
