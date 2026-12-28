/* compiler: 1.2/base */
/* func_020c4500 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern s32 func_02067898(s32 a, s32 b);

u32 func_020c4500(s32 param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 d;

    iVar3 = data_021429d0;
    if (param_1 > iVar3) {
        return 0x1000;
    }
    iVar2 = data_021429cc;
    if (param_1 > iVar2) {
        iVar3 = func_02067898(0x1000 - data_021429c8, iVar3 - iVar2);
        d     = param_1 - data_021429cc;
        return data_021429c8 + ((s32) ((((s64) d * (s64) iVar3) + 0x800) >> 12));
    }
    if (param_1 > -iVar2) {
        iVar3 = func_02067898(data_021429c8, iVar2);
        return ((s32) ((((s64) param_1 * (s64) iVar3) + 0x800) >> 12));
    }
    if (param_1 > -iVar3) {
        iVar3 = func_02067898(0x1000 - data_021429c8, iVar3 - iVar2);
        d     = param_1 + data_021429cc;
        return ((s32) ((((s64) d * (s64) iVar3) + 0x800) >> 12)) - data_021429c8;
    }
    return 0xfffff000;
}
