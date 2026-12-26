/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0204496c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

s32 func_0204464c(void) {
    u8 *p;

    p = data_0214da84;
    if (*(s8 *) (p + 19) == 3) {
        SwapByte(1, (vu8 *) (p + 19));
    }
    return *(s8 *) (data_0214da84 + 19);
}
