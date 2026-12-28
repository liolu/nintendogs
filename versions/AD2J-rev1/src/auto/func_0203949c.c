/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020399ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_020394d8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_0203949c(u32 param_1) {
    vu8 *p = (vu8 *) (param_1 + 0xb0);
    u32 old;
    u32 v = 0;

    *(u8 *) (p) = (u8) (v);
    func_020394d8(param_1, 2, v, 20, 4, 100);
}
