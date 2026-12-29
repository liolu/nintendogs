/* compiler: 1.2/base */
/* func_ov003_021712e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_ov002_0216f368(u8 *p, s32 a, s32 b, s32 c);
extern void func_02047c30(u8 *p, s32 v);
extern void func_ov002_02188f40(u8 *p, s32 v);

void func_ov002_0216bc54(u8 *p) {
    s32 iVar1;
    s16 x;
    u16 y;

    iVar1 = func_ov002_0216f368(p, 0x121, 0x18b, 0x8000);
    x     = *(s16 *) (p + 0xe8);
    if (x >= 0x119 && x <= 0x121) {
        return;
    }
    if (iVar1 == 0) {
        return;
    }
    y = *(u16 *) (p + 0xf4);
    if (y >= 79 && y < 99) {
        func_02047c30(p, 0x437);
        return;
    }
    func_ov002_02188f40(p, 0x8);
}
