/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a050 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025748(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_02059d30(u8 *param_1) {
    *(vu16 *) (param_1 + 338) = 180;
    SwapByte(21, (vu8 *) (param_1 + 147));
    func_02026b9c(param_1);
    return func_02025748(param_1);
}
