/* compiler: 1.2/base */
/* func_ov003_021953f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202e9ac(u8 *p, u32 a, u32 b, u32 c);
extern u32 func_0203f96c(u8 *p);
extern void func_020392d8(u8 *p);
extern void func_ov002_02194d80(u8 *p);

void func_ov002_0218fe60(u8 *param_1) {
    s32 iVar1;

    func_0202e9ac(param_1, 5, 0x14, *(u32 *) (param_1 + 0x240));
    if (*(u16 *) (param_1 + 0x10a) < 100) {
        return;
    }
    iVar1 = func_0203f96c(param_1);
    if (iVar1 != 0) {
        func_ov002_02194d80(param_1);
        return;
    }
    func_020392d8(param_1);
}
