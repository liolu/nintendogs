/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020554f0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021564(u8 *p);
extern u8 func_02020618(u8 *p);

static inline void SwapKeep(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

u8 func_020551d0(u8 *param_1) {
    u8 uVar1;

    *(u16 *) ((u32) (param_1 + 256) + 82) = 8;
    SwapKeep(5, (u8 *) (param_1 + 147));
    func_02021564(param_1);
    uVar1 = func_02020618(param_1);
    return uVar1;
}
