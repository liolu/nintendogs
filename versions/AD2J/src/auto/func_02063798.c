/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a4d8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020303cc(int a);
extern void func_0202f4d0(int a);
extern void func_0202cf88(int a, int b, int c);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_02063798(int param_1) {
    u32 v  = 0x13;
    u16 *p = (u16 *) (param_1 + 0x100);
    p[40]  = v;
    SwapByte(7, (vu8 *) (param_1 + 0xac));
    SwapByte(9, (vu8 *) (param_1 + 0xb1));
    func_020303cc(param_1);
    func_0202f4d0(param_1);
    func_0202cf88(param_1, 0x37, 1);
}
