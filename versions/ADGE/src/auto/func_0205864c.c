/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205896c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(s32 a);
extern void func_02025538(s32 a);

void func_0205864c(s32 param_1) {
    u32 v;
    u8 *r;
    *(s16 *) ((u8 *) param_1 + 256 + 82) = 0;
    r                                    = (u8 *) param_1 + 147;
    v                                    = 5;
    *(u8 *) (r)                          = (u8) (v);
    func_02026b9c(param_1);
    func_02025538(param_1);
}
