/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e800 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020215c4(int a);
extern void func_02020674(int a);
extern void func_02028bf4(int a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216c8a0(int param_1) {
    u32 v  = 0x218;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(9, (u8 *) (param_1 + 0x98));
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 0);
}
