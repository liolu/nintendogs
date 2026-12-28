/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02044c48 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;

static inline u8 SwapOld(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0204df64(u32 param_1) {
    u8 *p;
    p = data_0214a674;
    if ((s8) p[12] == -1) {
        SwapOld(param_1, (vu8 *) (p + 13));
        param_1 = SwapOld((u32) (s32) * (s8 *) (p + 13), (vu8 *) (p + 12));
    }
    return;
}
