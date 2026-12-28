/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02027150 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xea];
    s16 unk_ea;
    u8 unk_ec[0xe];
    s16 unk_fa;
    u8 unk_fc[0x8ec];
    u8 *unk_9e8;
} Obj;

typedef unsigned char u8;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02026e30(u8 *param_1) {
    u32 one;
    u8 *q;
    s32 iVar2;
    one   = 1;
    q     = param_1 + 210;
    iVar2 = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e8 + 28) - 2000);
    SwapByte(one, q);
    if (iVar2 < 0) {
        iVar2 = 0;
    }
    if (iVar2 > 10000) {
        iVar2 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e8 + 28) = (s16) iVar2;
    ((Obj *) param_1)->unk_ea                  = 0x40b;
    ((Obj *) param_1)->unk_fa                  = 0;
}
