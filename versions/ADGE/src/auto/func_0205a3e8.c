/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a708 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *p);
extern void func_02025c4c(u8 *p);
extern void func_02023644(u8 *p, u32 a, u32 b);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0205a3e8(u8 *param_1) {
    *(u16 *) (param_1 + 256 + 82) = 18;
    SwapByte(7, (vu8 *) (param_1 + 147));
    func_0202674c(param_1);
    func_02025c4c(param_1);
    func_02023644(param_1, 54, 1);
}
