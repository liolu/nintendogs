/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020200b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u32 p);
extern u8 func_02025538(u32 p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_020200a8(u8 *param_1) {
    u8 *q;
    s16 val           = 348;
    q                 = param_1 + 256;
    *(s16 *) (q + 82) = val;
    q                 = param_1 + 147;
    SwapByte(5, (vu8 *) q);
    func_02026c14((u32) param_1);
    return func_02025538((u32) param_1);
}
