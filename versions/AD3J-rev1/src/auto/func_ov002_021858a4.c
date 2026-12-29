/* compiler: 1.2/base */
/* func_ov003_02189ad0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b480;
extern void func_02092ee8(u32 a, u32 *b, u8 *c);
extern void func_02069634(u32 *a, u8 *b, u32 *c);
extern void func_ov002_021868b4(u8 *p, s32 a, s32 b, u8 *c, s32 d, s32 e);
extern void func_0203e280(u8 *p, s32 a, s32 b);

void func_ov002_021858a4(u8 *param_1) {
    u32 aiStack_18[4];

    func_02092ee8(data_0214b480, aiStack_18, param_1 + 0x2dc);
    func_02069634(aiStack_18, param_1 + 0x2dc, aiStack_18);
    func_ov002_021868b4(param_1, 7, 0x7f, param_1 + 0x360, 0x14d2, 2);
    if (*(u16 *) (param_1 + 0x12c) > 0x1e) {
        func_0203e280(param_1, 0, 0x18e);
        return;
    }
    if (*(s16 *) (param_1 + 0xec) == 0x105) {
        func_0203e280(param_1, 0, 0x18c);
    }
}
