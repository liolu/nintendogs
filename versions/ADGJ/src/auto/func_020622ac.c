/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058fec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_0202fdb4(u8 *p);
extern u8 func_0202ee68(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
u8 func_020622ac(u8 *p) {
    *(u16 *) (p + 256 + 0x50) = 8;
    SwapByte(2, p + 0xac);
    SwapByte(1, p + 0xb0);
    func_0202fdb4(p);
    return func_0202ee68(p);
}
