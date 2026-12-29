/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170024 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a54(u8 *p);
extern void func_02025b58(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216bbe4(u8 *param_1) {
    *(u16 *) ((u32) (param_1 + 256) + 0x50) = 19;
    SwapByte(5, (u8 *) (param_1 + 0xac));
    SwapByte(6, (u8 *) (param_1 + 0xb1));
    SwapByte(2, (u8 *) (param_1 + 0xb0));
    func_02026a54(param_1);
    func_02025b58(param_1);
}
