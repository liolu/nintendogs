/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020542e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021c7c(u8 *p);
extern s32 func_02020770(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

s32 func_02053fc4(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 248;
    SwapByte(10, (u8 *) (param_1 + 147));
    SwapByte(1, (u8 *) (param_1 + 151));
    func_02021c7c(param_1);
    return func_02020770(param_1);
}
