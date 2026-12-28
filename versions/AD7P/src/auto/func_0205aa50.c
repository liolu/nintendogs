/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a9e0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b1c(int p);
extern void func_02025c20(int p);
extern void func_020236c4(int p, int a, int b);

/* swpb cannot be written in C; this helper holds the one asm instruction and is inlined at the call sites */
static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_0205aa50(int param_1) {
    u16 *p;
    u16 v;

    v     = 0x13;
    p     = (u16 *) (param_1 + 256);
    p[41] = v;
    SwapByte(5, (vu8 *) (param_1 + 147));
    SwapByte(9, (vu8 *) (param_1 + 152));
    func_02026b1c(param_1);
    func_02025c20(param_1);
    func_020236c4(param_1, 0x3d, 1);
}
