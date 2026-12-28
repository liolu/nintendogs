/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020398a8 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020394d8(u8 *p, s32 a, s32 b, s32 c, s32 d, s32 e);

static inline u8 SwapAt(u8 *base) {
    vu8 *p;
    u32 v;
    u8 old;
    p           = (__typeof__(p)) ((u32) (base) + (0xb0));
    v           = 5;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02039358(u8 *p) {
    SwapAt(p);
    func_020394d8(p, 2, 5, 3, 20, 300);
}
