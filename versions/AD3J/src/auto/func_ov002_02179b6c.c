/* compiler: 1.2/base */
/* func_ov003_0217f040 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

s32 func_ov002_0217a9ac(void *p, s16 a, s32 b);
s32 func_0203ec0c(void *p, s32 v);
void func_02047c30(void *p, s16 v);

void func_ov002_02179b6c(u8 *param_1) {
    s32 iVar1;

    iVar1 = func_ov002_0217a9ac(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 5), 0);
    if (iVar1 != 0) {
        return;
    }
    iVar1 = func_0203ec0c(param_1, 34);
    if (iVar1 != 0) {
        func_02047c30(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 0x211));
    }
}
