/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02044c48 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

static inline u8 SwapOld(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02044928(u32 param_1) {
    u8 *p;
    p = data_0214da84;
    if ((s8) p[7] == -1) {
        SwapOld(param_1, (vu8 *) (p + 8));
        param_1 = SwapOld((u32) (s32) * (s8 *) (p + 8), (vu8 *) (p + 7));
    }
    return;
}
