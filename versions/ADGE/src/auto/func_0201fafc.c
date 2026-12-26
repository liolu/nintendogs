/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201fb0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02023644(u8 *p, s32 a, s32 b);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0201fafc(u8 *p) {
    *(u16 *) (p + 0x152) = 0x5e;
    SwapByte(2, (vu8 *) (p + 0x97));
    func_02026c14(p);
    func_02025538(p);
    func_02023644(p, 0x2e, 1);
}
