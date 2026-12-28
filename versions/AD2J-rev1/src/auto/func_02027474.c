/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020274ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_02027474(u8 *obj, u32 v) {
    SwapByte(v, obj + 0x89);
    return;
}
