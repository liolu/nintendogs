/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058e64 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c1c(u8 *p);
extern void func_02025c20(u8 *p);
extern void func_0202c15c(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_02058b44(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 268;
    SwapByte(1, param_1 + 151);
    func_02026c1c(param_1);
    func_02025c20(param_1);
    func_0202c15c(param_1);
}
