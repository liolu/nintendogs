/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02029400 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern s32 func_02029234(u8 *p, s32 a, u32 b);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02029100(u8 *param_1) {
    s32 r = func_02029234(param_1, (s16) (-*(s16 *) (param_1 + 240)), *(u8 *) (param_1 + 0xc4));
    if (r != 0) {
        SwapByte(0, (vu8 *) (param_1 + 0xbe));
        *(s16 *) (param_1 + 240) = (s16) (-*(s16 *) (param_1 + 240));
    }
}
