/* compiler: 1.2/base */
/* func_ov003_02189d10 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern u32 data_02150330;
extern u32 data_0214b480;
extern u32 data_02153720;
extern u32 func_02092ee8(u32 a, u32 *b, u8 *c);
extern void func_02069634(u32 *a, u8 *b, u32 *c);
extern void func_01ff832c(u32 a, u32 *b, u32 *c, u8 *d);
extern s32 func_020695f0(u32 *a, u32 *b);
extern void func_ov002_021868b4(u8 *p, u32 a, u32 b, u8 *c, u32 d, u32 e);

void func_ov002_02185ae0(u8 *param_1) {
    u32 local_30[3];
    u32 aiStack_24[3];
    u32 local_18[3];
    u8 *iVar1;
    u32 *q;
    s32 uVar2;
    local_30[0] = *(u32 *) ((u8 *) &data_02150330 + 0x4c);
    local_30[1] = *(u32 *) ((u8 *) &data_02150330 + 0x58);
    local_30[2] = *(u32 *) ((u8 *) &data_02150330 + 0x64);
    func_02092ee8(data_0214b480, aiStack_24, param_1 + 0x2dc);
    func_02069634(aiStack_24, param_1 + 0x2dc, aiStack_24);
    iVar1             = *(u8 **) ((u8 *) *(u32 *) &data_02153720 + 0x1c);
    *(T12 *) local_18 = *(T12 *) (iVar1 + 0x30);
    func_01ff832c(0x3000, aiStack_24, local_18, param_1 + 0x3d8);
    *(u32 *) (param_1 + 0x3dc) = *(u32 *) (param_1 + 0x3dc) + 0xa000;
    uVar2                      = func_020695f0(aiStack_24, local_30);
    if (uVar2 > 0) {
        *(u16 *) (param_1 + 256 + 8) = 0x1000;
    } else {
        *(u16 *) (param_1 + 256 + 8) = 0xf000;
    }
    func_ov002_021868b4(param_1, 4, 0x1f, param_1 + 0x360, 0x14d2, 2);
}
