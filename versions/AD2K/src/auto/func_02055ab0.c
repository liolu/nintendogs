/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02055dd0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021b7c(int p);
extern void func_02020c80(int p);
extern void func_0201e724(int p, int a, int b);

/* swpb cannot be written in C; this helper holds the one asm instruction and is inlined at the call sites */
static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_02055ab0(int param_1) {
    u16 *p;
    u16 v;

    v     = 0x13;
    p     = (u16 *) (param_1 + 256);
    p[41] = v;
    SwapByte(5, (vu8 *) (param_1 + 147));
    SwapByte(9, (vu8 *) (param_1 + 152));
    func_02021b7c(param_1);
    func_02020c80(param_1);
    func_0201e724(param_1, 0x3d, 1);
}
