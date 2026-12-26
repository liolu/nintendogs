/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a1d0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026484(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02059eb0(u8 *param_1) {
    *(u16 *) (param_1 + 0x152) = 8;
    SwapByte(5, (vu8 *) (param_1 + 0x93));
    func_02026484(param_1);
    func_02025538(param_1);
    func_02023644(param_1, 0x39, 1);
}
