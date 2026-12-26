/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0205a854 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020266e8(u8 *p);
u8 func_02025ba0(u8 *p);

u8 func_0205a534(u8 *param_1) {
    *(u16 *) (param_1 + 256 + 82) = 17;
    param_1[147]                  = 5;
    param_1[152]                  = 9;
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
