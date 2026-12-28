/* compiler: 1.2/base */
/* func_ov003_0215c1a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    asm { swpb old, v, [p] }
    return old;
}

u8 func_ov003_02157dc8(void) {
    u8 *base = data_ov003_0216be20 + 0x3000;
    u8 *obj  = *(u8 **) (base + 0x6c4);
    u8 *q    = obj + 0x2000;
    return SwapByte(0, q + 0x318);
}
