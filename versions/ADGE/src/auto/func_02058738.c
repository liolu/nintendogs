/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058a58 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

void func_02026b9c(u8 *a);
void func_02025ba0(u8 *a);
void func_0202bdcc(u8 *a);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_02058738(u8 *param_1) {
    *(vu16 *) (param_1 + 338) = 268;
    SwapByte(1, (vu8 *) (param_1 + 151));
    func_02026b9c(param_1);
    func_02025ba0(param_1);
    func_0202bdcc(param_1);
}
