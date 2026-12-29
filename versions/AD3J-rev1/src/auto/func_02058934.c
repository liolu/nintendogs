/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058fec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0202643c(u8 *p);
extern u8 func_020254f0(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
u8 func_02058934(u8 *p) {
    *(u16 *) (p + 256 + 0x50) = 8;
    SwapByte(2, p + 0xac);
    SwapByte(1, p + 0xb0);
    func_0202643c(p);
    return func_020254f0(p);
}
