/* compiler: 1.2/base */
/* func_ov003_0217a958 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0214b484[];
extern void func_ov002_021770e8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e, s32 f, s32 g);
void func_ov002_021765d8(u8 *param_1) {
    s32 iVar1;
    u32 uVar2;
    iVar1 = 0;
    if (*(u16 *) (param_1 + 0x10a) >= 0x3c) {
        uVar2                    = **(u32 **) data_0214b484 * 0x10dcd + 1;
        **(u32 **) data_0214b484 = uVar2;
        if ((u16) (((u32) (u16) uVar2 * 0x3cu) >> 16) == 0) {
            iVar1 = 1;
        }
    }
    func_ov002_021770e8(param_1, -1, -1, 0, 1, iVar1, 0x17, 0x17);
}
