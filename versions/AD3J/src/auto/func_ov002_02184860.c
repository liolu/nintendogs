/* compiler: 1.2/base */
/* func_ov003_02189c50 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a670;
extern u32 func_020cdcec(u32 a, u32 *b, u8 *c);
extern void func_0209924c(u32 *a, u8 *b, u32 c);
extern void func_ov002_021856f4(u8 *p, u32 a, u32 b, u8 *c, u32 d, u32 e);
extern void func_02047bf8(u8 *p, u32 a, u32 b);

void func_ov002_02184860(u8 *param_1) {
    u32 aiStack_18[4];
    func_020cdcec(data_0214a670, aiStack_18, param_1 + 0x2dc);
    func_0209924c(aiStack_18, param_1 + 0x2dc, (u32) aiStack_18);
    func_ov002_021856f4(param_1, 5, 0x57, param_1 + 0x360, 0x14d2, 2);
    if (*(u16 *) (param_1 + 0x12c) > 40) {
        func_02047bf8(param_1, 0, 0x74);
        return;
    }
    if (*(s16 *) (param_1 + 0xec) == 0x103) {
        func_02047bf8(param_1, 0, 0x72);
        return;
    }
}
