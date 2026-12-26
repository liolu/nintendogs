/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e138 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020266e8(u8 *p);
u8 func_02025ba0(u8 *a);

u8 func_0201e128(u8 *param_1) {
    *(u16 *) (param_1 + 256 + 82) = 17;
    *(u16 *) (param_1 + 256 + 86) = 4;
    param_1[147]                  = 2;
    param_1[151]                  = 5;
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
