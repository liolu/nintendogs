/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058ef4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern s32 func_0202554c(u8 *p);

static inline void SwapByte(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
}

s32 func_ov002_02163d50(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 0x50) = 248;
    SwapByte(10, (u8 *) (param_1 + 0xac));
    SwapByte(1, (u8 *) (param_1 + 0xb0));
    func_02026b54(param_1);
    return func_0202554c(param_1);
}
