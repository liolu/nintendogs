/* compiler: 1.2/base */
/* func_ov003_0217f040 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_ov002_0217bb6c(void *p, s16 a, s32 b);
s32 func_02035294(void *p, s32 v);
void func_0203e2b8(void *p, s16 v);

void func_ov002_0217ad98(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_ov002_0217bb6c(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 5), 0);
    if (iVar1 != 0) {
        return;
    }
    iVar1 = func_02035294(param_1, 34);
    if (iVar1 != 0) {
        func_0203e2b8(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 0x211));
    }
}
