/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058e0c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202efc0(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_020620cc(u8 *p) {
    *(u16 *) (p + 0x150) = 0xfc;
    SwapByte(10, (vu8 *) (p + 0xac));
    SwapByte(1, (vu8 *) (p + 0xb0));
    func_020304cc(p);
    return func_0202efc0(p);
}
