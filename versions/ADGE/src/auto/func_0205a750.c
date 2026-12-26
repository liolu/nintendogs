/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205aa70 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

extern void func_020266e8(s32 a);
extern u8 func_02025ba0(s32 a);

u8 func_0205a750(s32 param_1) {
    *(u16 *) ((u8 *) param_1 + 256 + 82) = 0x11;
    SwapByte(5, (vu8 *) ((u8 *) param_1 + 147));
    SwapByte(9, (vu8 *) ((u8 *) param_1 + 152));
    func_020266e8(param_1);
    return func_02025ba0(param_1);
}
