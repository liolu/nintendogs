/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02174e84 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02021b7c(u8 *p);
extern void func_02020c80(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02172f24(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 82) = 19;
    SwapByte(5, (u8 *) (param_1 + 147));
    SwapByte(6, (u8 *) (param_1 + 152));
    SwapByte(2, (u8 *) (param_1 + 151));
    func_02021b7c(param_1);
    func_02020c80(param_1);
}
