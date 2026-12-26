/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a5a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

extern void func_0202674c(s32 a);
extern u8 func_02025bfc(s32 a);

u8 func_0205a288(s32 param_1) {
    u8 uVar1;
    *(u16 *) ((u8 *) param_1 + 256 + 82) = 18;
    SwapByte(7, (vu8 *) ((u8 *) param_1 + 147));
    func_0202674c(param_1);
    uVar1 = func_02025bfc(param_1);
    return uVar1;
}
