/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058da4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025690(u8 *p);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

u8 func_02058a84(u8 *param_1) {
    u8 uVar1;
    *(s16 *) (param_1 + 0x152) = 0xfe;
    (void) SwapByte(1, (vu8 *) (param_1 + 0x97));
    func_02026b9c(param_1);
    uVar1 = func_02025690(param_1);
    return uVar1;
}
