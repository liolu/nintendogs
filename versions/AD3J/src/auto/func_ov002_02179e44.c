/* compiler: 1.2/base */
/* func_ov003_0217f1f0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_0203eb18(u8 *p);
s32 func_ov002_0217a9ac(u8 *p, s16 v, s32 z);
void func_02047c30(u8 *p, s32 v);

void func_ov002_02179e44(u8 *param_1) {
    s32 r4;

    r4 = func_0203eb18(param_1);
    if (func_ov002_0217a9ac(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 7), 0) != 0) {
        return;
    }
    if (r4 == 0) {
        return;
    }
    if (*(s32 *) (param_1 + 0x4a8) == 0) {
        func_02047c30(param_1, 0x20d);
        return;
    }
    func_02047c30(param_1, 0x20e);
}
