/* compiler: 1.2/base */
/* func_ov005_0215fb6c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u32 w[3];
} Triple;

extern s32 func_0203eb18(u32);
extern void func_02047c30(u32, s16);

void func_ov004_0215a630(u8 *param_1) {
    s32 iVar1;
    *(Triple *) (param_1 + 0x3d8) = *(Triple *) (param_1 + 0x324);
    iVar1                         = func_0203eb18((u32) param_1);
    if (iVar1 != 0) {
        func_02047c30((u32) param_1, 0x450);
        return;
    }
}
