/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02034ddc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02034af8(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

void func_02034abc(u32 param_1) {
    u8 *p = (u8 *) (param_1 + 151);
    u32 v = 0;

    *(u8 *) p = (u8) v;
    func_02034af8(param_1, 2, v, 20, 4, 100);
}
