/* compiler: 1.2/base */
/* func_ov003_02171370 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, u32 a, u32 b, u32 c);
extern void func_02047c30(u8 *p, u32 v);
extern void func_ov002_02188f40(u8 *p, u32 v);

void func_ov002_0216bd74(u8 *param_1) {
    s32 iVar1;
    s32 s;
    u16 x;

    iVar1 = func_ov002_0216f368(param_1, 0x11f, 0x71, 0x2000);
    s     = *(s16 *) (param_1 + 0xe8);
    if (s >= 0x119 && s <= 0x121) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    x = *(u16 *) (param_1 + 0xf4);
    if (x >= 79 && x < 99) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_ov002_02188f40(param_1, 6);
}
