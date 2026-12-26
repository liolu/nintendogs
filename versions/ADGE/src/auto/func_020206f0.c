/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020700 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *p);
extern u8 func_02025a74(u8 *p);

u8 func_020206f0(u8 *param_1) {
    *(u16 *) (param_1 + 256 + 82) = 39;
    param_1[147]                  = 10;
    func_02026c14(param_1);
    return func_02025a74(param_1);
}
