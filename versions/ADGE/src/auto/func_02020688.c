/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020698 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u32 p);
extern u8 func_02025a74(u32 p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_02020688(u8 *param_1) {
    s16 val           = 41;
    u8 *q             = param_1 + 256;
    *(s16 *) (q + 82) = val;
    q                 = param_1 + 147;
    SwapByte(10, (vu8 *) q);
    func_02026c14((u32) param_1);
    return func_02025a74((u32) param_1);
}
