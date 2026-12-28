/* compiler: 1.2/base */
/* func_0204603c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214b484;
extern void func_020459a0(int a, int b, int c, void *d, int e, s16 f);

void func_02045918(int param_1) {
    u32 uVar1;
    u32 *piVar;

    *(u16 *) (param_1 + 0x108) = 0x8000;
    piVar                      = data_0214b484;
    uVar1                      = *piVar * 0x10dcd + 1;
    *piVar                     = uVar1;
    func_020459a0(param_1, 1, 0xc, (void *) (param_1 + 0x348), (u16) (((u32) (u16) uVar1 * 50) >> 16) == 0, (s16) 0x2e7);
}
