/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d538 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c14(u8 *);
extern void func_020256ec(u8 *);
extern void func_020fe18c(s32);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0201d528(u8 *param_1) {
    u8 *pbVar2;
    *(u16 *) (param_1 + 0x152) = 0;
    func_02026c14(param_1);
    func_020256ec(param_1);
    *(u16 *) (param_1 + 0x20) = *(u16 *) (param_1 + 0x20) | 1;
    func_020fe18c((s32) * (s8 *) (param_1 + 0x88));
    pbVar2 = param_1 + 0xb5;
    SwapByte(*(u8 *) (param_1 + 0xb5) | 3, pbVar2);
    SwapByte(*(u8 *) (param_1 + 0xb5) & ~4u, pbVar2);
    return;
}
