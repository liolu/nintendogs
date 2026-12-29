/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020415a8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x9e4];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02040f54(u8 *param_1) {
    u32 one;
    u16 big;
    u16 zero;
    u8 *q;

    one = 1;
    q   = param_1 + 0x8b;
    SwapByte(one, (u8 *) q);
    big                                        = 0x2710;
    zero                                       = 0;
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 24) = big;
    SwapByte(one, (u8 *) q);
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 28) = zero;
    SwapByte(one, (u8 *) q);
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 26) = big;
    SwapByte(one, (u8 *) q);
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 34) = zero;
    SwapByte(one, (u8 *) q);
    *(u16 *) (((Obj *) param_1)->unk_9e8 + 36) = zero;
}
