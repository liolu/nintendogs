/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d950 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a54(u8 *p);
extern u8 func_02025b58(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_0201d974(u8 *p) {
    *(u16 *) (p + 0x150) = 0x13;
    SwapByte(5, (vu8 *) (p + 0xac));
    func_02026a54(p);
    return func_02025b58(p);
}
