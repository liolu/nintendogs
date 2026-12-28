/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216ec4c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020215a4(s32 p);
extern void func_02020674(s32 p);
extern void func_02028bf4(s32 p, s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_0216ccec(s32 param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 82) = 0x1b9;
    SwapByte(13, (u8 *) (param_1 + 147));
    SwapByte(3, (u8 *) (param_1 + 146));
    func_020215a4(param_1);
    func_02020674(param_1);
    func_02028bf4(param_1, 3);
}
