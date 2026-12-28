/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216d4b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264e4(int p);
extern void func_02025594(int p);
extern void func_0202d804(int p, int a);

/* swpb cannot be written in C; this helper holds the one asm instruction and is inlined at the call sites */
static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov003_0216b558(int param_1) {
    u16 *p;
    u16 v;

    v     = 0x22b;
    p     = (u16 *) (param_1 + 256);
    p[41] = v;
    SwapByte(9, (vu8 *) (param_1 + 152));
    SwapByte(4, (vu8 *) (param_1 + 151));
    func_020264e4(param_1);
    func_02025594(param_1);
    func_0202d804(param_1, 3);
}
