/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058ad4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_0202bdcc(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_020587b4(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 268;
    SwapByte(1, param_1 + 151);
    func_02026b9c(param_1);
    func_02025ba0(param_1);
    func_0202bdcc(param_1);
}
