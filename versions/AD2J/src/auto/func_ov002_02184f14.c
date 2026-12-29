/* compiler: 1.2/base */
/* func_ov003_0218a308 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02184fd8(u8 *p, u32 a, u32 b);
extern void func_02047bf8(u8 *p, u32 a, u32 b);

void func_ov002_02184f14(u8 *param_1) {
    func_ov002_02184fd8(param_1, 5, 0x57);
    if (*(u16 *) (param_1 + 0x12c) > 0x28) {
        func_02047bf8(param_1, 0, 0x72);
        return;
    }
    if (*(s16 *) (param_1 + 0xec) == 0x10c) {
        func_02047bf8(param_1, 0, 0x74);
        return;
    }
    return;
}
