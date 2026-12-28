/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205902c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202efc0(u8 *p);
extern void func_020356fc(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_020622ec(u8 *p) {
    *(u16 *) (p + 0x150) = 0x79;
    SwapByte(1, (vu8 *) (p + 0xb0));
    func_020304cc(p);
    func_0202efc0(p);
    func_020356fc(p);
}
