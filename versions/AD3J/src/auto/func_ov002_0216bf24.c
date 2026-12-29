/* compiler: 1.2/base */
/* func_ov003_02171520 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, u32 a, u32 b, u32 c);
extern void func_02047c30(u8 *p, s32 v);
extern void func_ov002_02188f40(u8 *p, s32 v);

void func_ov002_0216bf24(u8 *p) {
    s32 iVar1;

    iVar1 = func_ov002_0216f368(p, 0x11c, 0x2a, 0);
    if (*(s16 *) (p + 0xe8) >= 0x119 && *(s16 *) (p + 0xe8) <= 0x121) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    if (*(u16 *) (p + 0xf4) >= 79 && *(u16 *) (p + 0xf4) < 99) {
        func_02047c30(p, 0x437);
        return;
    }
    func_ov002_02188f40(p, 3);
}
