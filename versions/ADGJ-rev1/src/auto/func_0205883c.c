/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058ef4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern s32 func_02025648(u8 *p);

static inline void SwapByte(u32 v, vu8 *p) {
    *(u8 *) (p) = (u8) (v);
}

s32 func_0205883c(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 0x50) = 248;
    SwapByte(10, (vu8 *) (param_1 + 0xac));
    SwapByte(1, (vu8 *) (param_1 + 0xb0));
    func_02026b54(param_1);
    return func_02025648(param_1);
}
