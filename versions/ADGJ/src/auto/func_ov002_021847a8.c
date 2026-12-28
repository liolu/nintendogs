/* compiler: 1.2/base */
/* func_ov003_02189b98 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a670;
extern void func_020cdcec(u32 a, s32 *b, s32 *c);
extern void func_0209924c(s32 *a, s32 *b, s32 *c);
extern void func_ov002_021856f4(u8 *p, u32 a, u32 b, s32 *c, u32 d, u32 e);
extern void func_02047bf8(u8 *p, u32 a, u32 b);

void func_ov002_021847a8(u8 *param_1) {
    s32 aiStack_18[4];

    func_020cdcec(data_0214a670, aiStack_18, (s32 *) (param_1 + 0x2dc));
    func_0209924c(aiStack_18, (s32 *) (param_1 + 0x2dc), aiStack_18);
    func_ov002_021856f4(param_1, 6, 0x2f, (s32 *) (param_1 + 0x360), 0x14d2, 2);
    if (*(u16 *) (param_1 + 0x12c) > 0x28) {
        func_02047bf8(param_1, 0, 0x75);
        return;
    }
    if (*(s16 *) (param_1 + 0xec) == 0x104) {
        func_02047bf8(param_1, 0, 0x73);
        return;
    }
}
