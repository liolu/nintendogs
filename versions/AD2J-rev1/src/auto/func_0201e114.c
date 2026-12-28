/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201e0f4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020266a0(u8 *p);
extern s32 func_02025b58(u8 *p);

s32 func_0201e114(u8 *param_1) {
    *(u16 *) ((u8 *) param_1 + 256 + 0x50) = 17;
    *(u16 *) ((u8 *) param_1 + 256 + 0x54) = 18;
    *(u8 *) (param_1 + 0xac)               = 2;
    *(u8 *) (param_1 + 0xb0)               = 2;
    func_020266a0(param_1);
    return func_02025b58(param_1);
}
