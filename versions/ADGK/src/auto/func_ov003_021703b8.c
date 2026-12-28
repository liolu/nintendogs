/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02172318 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020215c4(int p);
extern void func_02020674(int p);
extern void func_02028bf4(int p, int a);

/* swpb cannot be written in C; this helper holds the one asm instruction and is inlined at the call sites */
static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_ov003_021703b8(int param_1) {
    u16 *p;
    u16 v;

    v     = 0x22b;
    p     = (u16 *) (param_1 + 256);
    p[41] = v;
    SwapByte(9, (vu8 *) (param_1 + 152));
    SwapByte(4, (vu8 *) (param_1 + 151));
    func_020215c4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 3);
}
