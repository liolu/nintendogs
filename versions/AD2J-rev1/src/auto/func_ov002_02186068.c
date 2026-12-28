/* compiler: 1.2/base */
/* func_ov003_0218a29c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02186198(u8 *p, s32 a, s32 b);
extern void func_0203e280(u8 *p, s32 a, s32 b);

void func_ov002_02186068(u8 *param_1) {
    func_ov002_02186198(param_1, 6, 0x2f);
    if (*(u16 *) (param_1 + 0x12c) > 0x28) {
        func_0203e280(param_1, 0, 0x73);
        return;
    }
    if (*(s16 *) (param_1 + 0xec) == 0x10d) {
        func_0203e280(param_1, 0, 0x75);
        return;
    }
}
