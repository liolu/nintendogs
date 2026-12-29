/* compiler: 1.2/base */
/* func_ov003_02189c50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214b480;
extern u32 func_02092ee8(u32 a, u32 *b, u8 *c);
extern void func_02069634(u32 *a, u8 *b, u32 c);
extern void func_ov002_021868b4(u8 *p, u32 a, u32 b, u8 *c, u32 d, u32 e);
extern void func_0203e280(u8 *p, u32 a, u32 b);

void func_ov002_02185a20(u8 *param_1) {
    u32 aiStack_18[4];
    func_02092ee8(data_0214b480, aiStack_18, param_1 + 0x2dc);
    func_02069634(aiStack_18, param_1 + 0x2dc, (u32) aiStack_18);
    func_ov002_021868b4(param_1, 5, 0x57, param_1 + 0x360, 0x14d2, 2);
    if (*(u16 *) (param_1 + 0x12c) > 40) {
        func_0203e280(param_1, 0, 0x74);
        return;
    }
    if (*(s16 *) (param_1 + 0xec) == 0x103) {
        func_0203e280(param_1, 0, 0x72);
        return;
    }
}
