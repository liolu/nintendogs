/* compiler: 1.2/base -pragma "avoid_byte all" */
/* func_02063cd4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02063a50(u8 *p, s32 n);
extern void func_02063978(u8 *p, s32 n);

void func_020638ec(u8 *param_1, s32 param_2) {
    s32 iVar2;
    if (param_2 <= 0) {
        return;
    }
    if (param_2 >= (s32) param_1[4]) {
        return;
    }
    iVar2      = func_02063a50(param_1, param_2);
    param_1[4] = (u8) param_2;
    if (iVar2 >= 0) {
        func_02063978(param_1, param_2);
    }
}
