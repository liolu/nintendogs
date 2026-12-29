/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059068 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_020304cc(u8 *p);
extern u8 func_0202efc0(u8 *p);
extern void func_020356fc(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
void func_02062328(u8 *p) {
    u32 w               = 0x7b;
    u8 *b               = p + 256;
    *(u16 *) (b + 0x50) = (u16) w;
    SwapByte(1, p + 0xb0);
    func_020304cc(p);
    func_0202efc0(p);
    func_020356fc(p);
}
