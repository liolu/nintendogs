/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_0206387c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_020634e4(u8 *p, s32 n);
extern void func_0206340c(u8 *p, s32 n);

void func_02063380(u8 *param_1, s32 param_2) {
    s32 iVar2;
    if (param_2 <= 0) {
        return;
    }
    if (param_2 >= (s32) param_1[4]) {
        return;
    }
    iVar2      = func_020634e4(param_1, param_2);
    param_1[4] = (u8) param_2;
    if (iVar2 >= 0) {
        func_0206340c(param_1, param_2);
    }
}
