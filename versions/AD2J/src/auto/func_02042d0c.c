/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020398e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02042e50(u32 a, u32 b, u32 c, u32 d, u32 e, u32 f);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02042d0c(u8 *p) {
    u32 two;
    u8 *q;
    two = 2;
    q   = p + 0xb0;
    SwapByte(two, (vu8 *) q);
    func_02042e50((u32) p, two, 0x12, 0x14, 3, 200);
}
