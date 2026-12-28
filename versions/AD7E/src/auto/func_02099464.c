/* compiler: 1.2/base */
/* func_020af8ec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_0206805c(s32 a, s32 b);

u32 func_02099464(s32 param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 d;

    iVar3 = data_0213f304;
    if (param_1 > iVar3) {
        return 0x1000;
    }
    iVar2 = data_0213f300;
    if (param_1 > iVar2) {
        iVar3 = func_0206805c(0x1000 - data_0213f2fc, iVar3 - iVar2);
        d     = param_1 - data_0213f300;
        return data_0213f2fc + ((s32) ((((s64) d * (s64) iVar3) + 0x800) >> 12));
    }
    if (param_1 > -iVar2) {
        iVar3 = func_0206805c(data_0213f2fc, iVar2);
        return ((s32) ((((s64) param_1 * (s64) iVar3) + 0x800) >> 12));
    }
    if (param_1 > -iVar3) {
        iVar3 = func_0206805c(0x1000 - data_0213f2fc, iVar3 - iVar2);
        d     = param_1 + data_0213f300;
        return ((s32) ((((s64) d * (s64) iVar3) + 0x800) >> 12)) - data_0213f2fc;
    }
    return 0xfffff000;
}
