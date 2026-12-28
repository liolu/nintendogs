/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d1a0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026564(int a);
extern void func_02025614(int a);
extern void func_0202db94(int a, int b);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216d0c0(int param_1) {
    u32 v  = 0x24d;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[41]  = v;
    SwapByte(9, (u8 *) (param_1 + 0x98));
    SwapByte(4, (u8 *) (param_1 + 0x97));
    func_02026564(param_1);
    func_02025614(param_1);
    func_0202db94(param_1, 8);
}
