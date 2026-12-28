/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f9e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

extern void func_02026768(u8 *p);
extern void func_020259e4(u8 *p);

void func_ov003_0216f904(u8 *p) {
    *(u16 *) ((u32) (p + 256) + 82) = 0x13d;
    SwapByte(7, (u8 *) (p + 0x93));
    SwapByte(5, (u8 *) (p + 0x98));
    SwapByte(1, (u8 *) (p + 0xab));
    func_02026768(p);
    func_020259e4(p);
    SwapByte(2, (u8 *) (p + 0xb2));
    return;
}
