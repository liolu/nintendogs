/* compiler: 1.2/base */
/* func_020c4500 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_0206805c(s32 a, s32 b);

u32 func_020c480c(s32 param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 d;

    iVar3 = data_02143190;
    if (param_1 > iVar3) {
        return 0x1000;
    }
    iVar2 = data_0214318c;
    if (param_1 > iVar2) {
        iVar3 = func_0206805c(0x1000 - data_02143188, iVar3 - iVar2);
        d     = param_1 - data_0214318c;
        return data_02143188 + ((s32) ((((s64) d * (s64) iVar3) + 0x800) >> 12));
    }
    if (param_1 > -iVar2) {
        iVar3 = func_0206805c(data_02143188, iVar2);
        return ((s32) ((((s64) param_1 * (s64) iVar3) + 0x800) >> 12));
    }
    if (param_1 > -iVar3) {
        iVar3 = func_0206805c(0x1000 - data_02143188, iVar3 - iVar2);
        d     = param_1 + data_0214318c;
        return ((s32) ((((s64) d * (s64) iVar3) + 0x800) >> 12)) - data_02143188;
    }
    return 0xfffff000;
}
