/* compiler: 1.2/base */
/* func_ov003_0217a584 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern void func_ov002_02175f28(u32 a, int b, int c, int d, int e, int f, int g, int h);

void func_ov002_021754ac(u32 param_1) {
    int iVar1;
    u32 uVar2;
    u32 *q;

    iVar1 = 0;
    if (*(u16 *) (param_1 + 0x10a) >= 0x1e) {
        q     = (u32 *) data_0214a674;
        uVar2 = *q * 0x10dcd + 1;
        *q    = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 0x1e) >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov002_02175f28(param_1, -1, -1, 0, 1, iVar1, 0x17, 0x17);
}
