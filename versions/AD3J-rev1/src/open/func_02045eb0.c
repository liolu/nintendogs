/* compiler: 1.2/base */
/* func_020465dc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern s32 func_020462a4(u8 *p, s32 a, s32 b);
extern void func_0203e2b8(u8 *p, s32 v);

void func_02045eb0(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;

    *(u16 *) (param_1 + 0x108) = 0x5000;
    iVar1                      = func_020462a4(param_1, 0, 1);
    if (iVar1 != 0) {
        return;
    }
    uVar2          = *data_0214b484 * 0x10dcd + 1;
    *data_0214b484 = uVar2;
    uVar2          = (u16) (((u32) (u16) uVar2 * 100) >> 16);
    switch (uVar2) {
        case 0:
            func_0203e2b8(param_1, 0x2ec);
            return;
        case 1:
            func_0203e2b8(param_1, 0x2f5);
            return;
        case 2:
            func_0203e2b8(param_1, 0x2f7);
            return;
    }
}
