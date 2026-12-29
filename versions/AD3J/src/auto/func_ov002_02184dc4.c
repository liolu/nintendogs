/* compiler: 1.2/base */
/* func_ov003_0218a228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_ov002_02184fd8(void *p, s32 a, s32 b);
extern void func_02047bf8(void *p, s32 a, s32 b);

void func_ov002_02184dc4(void *param_1) {
    u8 *p = (u8 *) param_1;
    func_ov002_02184fd8(p, 8, 0x7f);
    if (*(u16 *) (p + 0x12c) > 30) {
        func_02047bf8(p, 0, 0x18d);
        return;
    }
    if (*(s16 *) (p + 0xec) == 0x10f) {
        func_02047bf8(p, 0, 0x18f);
        return;
    }
}
