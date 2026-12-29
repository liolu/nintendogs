/* compiler: 1.2/base */
/* func_ov003_0217163c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, s32 a, s32 b, s32 c);
extern void func_02047c30(u8 *p, s32 v);
extern void func_ov002_02188f40(u8 *p, s32 v);

void func_ov002_0216c040(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_ov002_0216f368(param_1, 0x11a, -1, 0);
    if (*(s16 *) (param_1 + 0xe8) >= 0x119 && *(s16 *) (param_1 + 0xe8) <= 0x121) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    if (*(u16 *) (param_1 + 0xf4) >= 79 && *(u16 *) (param_1 + 0xf4) < 99) {
        func_02047c30(param_1, 0x437);
        return;
    }
    func_ov002_02188f40(param_1, 1);
}
