/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d984 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026704(u8 *p);
extern u8 func_02025c04(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_02059f24(u8 *param_1) {
    *(u16 *) (param_1 + 0x150) = 0x12;
    SwapByte(7, (vu8 *) (param_1 + 0xac));
    func_02026704(param_1);
    return func_02025c04(param_1);
}
