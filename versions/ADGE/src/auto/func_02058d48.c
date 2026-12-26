/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059068 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026b9c(u8 *p);
extern u8 func_02025690(u8 *p);
extern void func_0202bdcc(u8 *p);
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
void func_02058d48(u8 *p) {
    u32 w             = 0x7b;
    u8 *b             = p + 256;
    *(u16 *) (b + 82) = (u16) w;
    SwapByte(1, p + 151);
    func_02026b9c(p);
    func_02025690(p);
    func_0202bdcc(p);
}
