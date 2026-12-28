/* compiler: 1.2/base */
/* func_ov003_0217f568 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;
extern s32 func_ov002_0217bb6c(u8 *p, u32 a, u32 b);
extern void func_0203e2b8(u8 *p, u32 v);

void func_ov002_0217b254(u8 *param_1) {
    u32 uVar2;
    s32 iVar1;
    s32 bVar3;

    uVar2                  = *(u32 *) data_0214b484 * 0x10dcd + 1;
    *(u32 *) data_0214b484 = uVar2;
    bVar3                  = (u16) (((u32) (u16) uVar2 * 50) >> 16) == 0;
    iVar1                  = func_ov002_0217bb6c(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 7), 0);
    if (iVar1 != 0) {
        return;
    }
    if (!bVar3) {
        return;
    }
    if (*(s32 *) (param_1 + 0x4a8) == 0) {
        func_0203e2b8(param_1, 0x20d);
        return;
    }
    func_0203e2b8(param_1, 0x20e);
}
