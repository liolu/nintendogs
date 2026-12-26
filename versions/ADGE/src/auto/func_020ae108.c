/* compiler: 1.2/base */
/* func_020c4500 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 data_0213ea44;
extern s32 data_0213ea40;
extern s32 data_0213ea3c;
extern s32 func_02067ca0(s32 a, s32 b);

u32 func_020ae108(s32 param_1) {
    s32 iVar2;
    s32 iVar3;
    s32 d;

    iVar3 = data_0213ea44;
    if (param_1 > iVar3) {
        return 0x1000;
    }
    iVar2 = data_0213ea40;
    if (param_1 > iVar2) {
        iVar3 = func_02067ca0(0x1000 - data_0213ea3c, iVar3 - iVar2);
        d     = param_1 - data_0213ea40;
        return data_0213ea3c + ((s32) ((((s64) (d) * (s64) (iVar3)) + 0x800) >> 12));
    }
    if (param_1 > -iVar2) {
        iVar3 = func_02067ca0(data_0213ea3c, iVar2);
        return ((s32) ((((s64) (param_1) * (s64) (iVar3)) + 0x800) >> 12));
    }
    if (param_1 > -iVar3) {
        iVar3 = func_02067ca0(0x1000 - data_0213ea3c, iVar3 - iVar2);
        d     = param_1 + data_0213ea40;
        return ((s32) ((((s64) (d) * (s64) (iVar3)) + 0x800) >> 12)) - data_0213ea3c;
    }
    return 0xfffff000;
}
