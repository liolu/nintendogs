/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a9e0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020303cc(int p);
extern void func_0202f4d0(int p);
extern void func_0202cf88(int p, int a, int b);

/* swpb cannot be written in C; this helper holds the one asm instruction and is inlined at the call sites */
static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_02063ca0(int param_1) {
    u16 *p;
    u16 v;

    v     = 0x13;
    p     = (u16 *) (param_1 + 256);
    p[40] = v;
    SwapByte(5, (vu8 *) (param_1 + 0xac));
    SwapByte(9, (vu8 *) (param_1 + 0xb1));
    func_020303cc(param_1);
    func_0202f4d0(param_1);
    func_0202cf88(param_1, 0x3d, 1);
}
