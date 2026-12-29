/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02042b54 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

void func_0204be64(u32 param_1) {
    u8 *q;
    q = data_0214a674;
    if (*(s8 *) (q + 14) == -1) {
        SwapByte(param_1, (vu8 *) (q + 14));
        *(u32 *) (data_0214a674 + 0x40) = 1;
    }
}
