/* compiler: 1.2/base */
/* func_ov003_02171370 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_02170528(u8 *p, u32 a, u32 b, u32 c);
extern void func_0203e2b8(u8 *p, u32 v);
extern void func_ov002_0218a100(u8 *p, u32 v);

void func_ov002_0216cf34(u8 *param_1) {
    s32 iVar1;
    s32 s;
    u16 x;

    iVar1 = func_ov002_02170528(param_1, 0x11f, 0x71, 0x2000);
    s     = *(s16 *) (param_1 + 0xe8);
    if (s >= 0x119 && s <= 0x121) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    x = *(u16 *) (param_1 + 0xf4);
    if (x >= 79 && x < 99) {
        func_0203e2b8(param_1, 0x437);
        return;
    }
    func_ov002_0218a100(param_1, 6);
}
