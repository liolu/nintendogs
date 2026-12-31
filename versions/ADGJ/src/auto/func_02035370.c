/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02035674 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xe8];
    s16 unk_e8;
    u8 pad_ea[0x10];
    s16 unk_fa;
    u8 pad_fc[0x8e8];
    u8 *unk_9e4;
    u8 pad_9e8[0x4];
} Obj;

typedef unsigned char u8;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02035370(u8 *param_1) {
    u32 one;
    u8 *q;
    s32 iVar2;
    one   = 1;
    q     = param_1 + 0x8b;
    iVar2 = (s16) (*(s16 *) (((Obj *) param_1)->unk_9e4 + 28) - 2000);
    SwapByte(one, q);
    if (iVar2 < 0) {
        iVar2 = 0;
    }
    if (iVar2 > 10000) {
        iVar2 = 10000;
    }
    *(s16 *) (((Obj *) param_1)->unk_9e4 + 28) = (s16) iVar2;
    ((Obj *) param_1)->unk_e8                  = 0x40a;
    ((Obj *) param_1)->unk_fa                  = 0;
}
