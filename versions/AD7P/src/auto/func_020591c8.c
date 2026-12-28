/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02059158 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c1c(s32 p);
extern void func_02025710(s32 p);
extern void func_0202c15c(s32 p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_020591c8(s32 param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 82) = 0x51;
    SwapByte(1, (u8 *) (param_1 + 0x97));
    func_02026c1c(param_1);
    func_02025710(param_1);
    func_0202c15c(param_1);
}
