/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058ef4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern s32 func_02025690(u8 *p);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

s32 func_02058bd4(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 248;
    SwapByte(10, (vu8 *) (param_1 + 147));
    SwapByte(1, (vu8 *) (param_1 + 151));
    func_02026b9c(param_1);
    return func_02025690(param_1);
}
