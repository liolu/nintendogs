/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a100 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern u8 func_02025538(u8 *p);

static inline void SwapKeep(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

u8 func_02059de0(u8 *param_1) {
    u8 uVar1;

    *(u16 *) ((u32) (param_1 + 256) + 82) = 8;
    SwapKeep(5, (vu8 *) (param_1 + 147));
    func_02026484(param_1);
    uVar1 = func_02025538(param_1);
    return uVar1;
}
