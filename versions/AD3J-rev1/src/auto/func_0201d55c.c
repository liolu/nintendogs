/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d538 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026bcc(u8 *);
extern void func_020256a4(u8 *);
extern void func_020da17c(s32);

static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}

void func_0201d55c(u8 *param_1) {
    u8 *pbVar2;
    *(u16 *) (param_1 + 0x150) = 0;
    func_02026bcc(param_1);
    func_020256a4(param_1);
    *(u16 *) (param_1 + 0x20) = *(u16 *) (param_1 + 0x20) | 1;
    func_020da17c((s32) * (s8 *) (param_1 + 0x88));
    pbVar2 = param_1 + 0xcc;
    SwapByte(*(u8 *) (param_1 + 0xcc) | 3, pbVar2);
    SwapByte(*(u8 *) (param_1 + 0xcc) & ~4u, pbVar2);
    return;
}
