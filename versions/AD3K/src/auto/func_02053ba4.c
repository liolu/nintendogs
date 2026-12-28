/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02053ec4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021c7c(u8 *p);
extern void func_02020c80(u8 *p);
extern void func_020271bc(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02053ba4(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 268;
    SwapByte(1, param_1 + 151);
    func_02021c7c(param_1);
    func_02020c80(param_1);
    func_020271bc(param_1);
}
