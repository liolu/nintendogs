/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a74c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202674c(u8 *p);
extern void func_02025c4c(u8 *p);
extern void func_02023644(u8 *p, s32 a, s32 b);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0205a42c(u8 *param_1) {
    *(vu16 *) (param_1 + 0x152) = 0x12;
    SwapByte(7, (vu8 *) (param_1 + 147));
    func_0202674c(param_1);
    func_02025c4c(param_1);
    func_02023644(param_1, 0x36, 1);
}
