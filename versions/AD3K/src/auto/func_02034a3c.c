/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02034d5c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02034af8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02034a3c(u8 *p) {
    SwapByte(1, (u8 *) (p + 0x97));
    func_02034af8(p, 2, 3, 16, 12, 100);
}
