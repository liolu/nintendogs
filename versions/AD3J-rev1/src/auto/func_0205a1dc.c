/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a894 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern s32 func_02025b58(u8 *p);

s32 func_0205a1dc(u8 *param_1) {
    u32 r;
    r                                      = func_02037d84(param_1);
    *(u16 *) ((u8 *) param_1 + 256 + 0x50) = (u16) r;
    *(u8 *) (param_1 + 0xb1)               = 9;
    func_0202693c(param_1);
    return func_02025b58(param_1);
}
