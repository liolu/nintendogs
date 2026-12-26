/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e0f4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266e8(u8 *p);
extern s32 func_02025ba0(u8 *p);

s32 func_0201e0e4(u8 *param_1) {
    *(u16 *) ((u8 *) param_1 + 256 + 82) = 17;
    *(u16 *) ((u8 *) param_1 + 256 + 86) = 18;
    *(u8 *) (param_1 + 147)              = 2;
    *(u8 *) (param_1 + 151)              = 2;
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
