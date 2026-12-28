/* compiler: 1.2/base */
/* func_02034750 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} T12;

extern void func_0206b754(u32 *v);
extern s32 func_0201349c(u32 *a, u32 *b);

s32 func_0203dc64(u8 *param_1, u8 *param_2, s32 param_3) {
    u32 aiStack_28[3];
    u32 local_1c[3];
    s32 iVar2;
    s32 iVar3;
    s32 sv;
    func_0206b754(aiStack_28);
    *(T12 *) local_1c = *(T12 *) (param_2 + 0xbc);
    iVar2             = func_0201349c(aiStack_28, local_1c);
    sv                = *(s16 *) (*(u8 **) (param_1 + 0x9e4) + 42);
    iVar3             = (s32) ((u32) sv * 82) + 0x3c000;
    if (param_3 != 0) {
        iVar3 = iVar3 - 0x32000;
    } else {
        iVar3 = iVar3 + 0x8000;
    }
    if (iVar2 > ((s32) (((s64) (iVar3) * (iVar3) + 0x800) >> 12))) {
        return 1;
    }
    if (param_3 != 0 && iVar2 > 0x2710000) {
        return 1;
    }
    return 0;
}
