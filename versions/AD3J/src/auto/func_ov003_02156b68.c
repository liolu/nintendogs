/* compiler: 1.2/base */
/* func_ov003_0215c108 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    asm { swpb old, v, [p] }
    return old;
}

u8 func_ov003_02156b68(void) {
    u8 *q = data_ov003_0216ac60 + 0x3000;
    return SwapByte(1, q + 0x3cd);
}
