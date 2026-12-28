/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02169dec from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020264c4(s32 p);
extern void func_02025594(s32 p);
extern void func_0202d724(s32 p, s32 a);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

void func_ov003_02165d94(s32 param_1) {
    *(u16 *) ((u32) ((u8 *) param_1 + 256) + 82) = 0x1b9;
    SwapByte(13, (u8 *) (param_1 + 147));
    SwapByte(3, (u8 *) (param_1 + 146));
    func_020264c4(param_1);
    func_02025594(param_1);
    func_0202d724(param_1, 3);
}
