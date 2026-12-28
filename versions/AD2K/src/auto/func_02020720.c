/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02020730 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x920];
    u32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02020720(u8 *param_1) {
    s32 x;
    u32 q;
    x                          = *(s32 *) (((Obj *) param_1)->unk_9e8 + 8);
    ((Obj *) param_1)->unk_920 = (u32) (((s64) x * 9020 + 0x800) >> 12);
    q                          = (__typeof__(q)) ((u32) param_1 + (175));
    SwapByte(0, (u8 *) q);
    return;
}
