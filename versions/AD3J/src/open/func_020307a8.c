/* compiler: 1.2/base */
/* func_02026e68 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern int data_0214a670;
extern int func_020cdbf8(int a, int *b, int c);

static inline s32 SqFX(int p) {
    s32 v = *(s32 *) (*(s32 *) (p + 0x9e4) + 8);
    return (s32) ((((s64) v * v) + 0x800) >> 12);
}

u32 func_020307a8(int param_1) {
    int iVar3;

    iVar3 = func_020cdbf8(data_0214a670, (int *) (param_1 + 0x390),
                          ((s32) ((((s64) (s32) (SqFX(param_1))) * (0x1004) + 0x800) >> 12)));
    if (iVar3 != 0) {
        return 1;
    }
    iVar3 = func_020cdbf8(data_0214a670, (int *) (param_1 + 0x39c),
                          ((s32) ((((s64) (s32) (SqFX(param_1))) * (0x14d2) + 0x800) >> 12)));
    if (iVar3 != 0) {
        return 2;
    }
    iVar3 = func_020cdbf8(data_0214a670, (int *) (param_1 + 0x360),
                          ((s32) ((((s64) (s32) (SqFX(param_1))) * (0x14d2) + 0x800) >> 12)));
    if (iVar3 != 0) {
        return 3;
    }
    return 0;
}
