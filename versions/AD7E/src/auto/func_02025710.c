/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025720 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x920];
    u32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;

static inline u32 SwapV(u32 v, u8 *p) {
    *(u8 *) p = (u8) v;
    return v;
}

void func_02025710(u8 *p) {
    s32 v                = *(s32 *) (((Obj *) p)->unk_9e8 + 8);
    ((Obj *) p)->unk_920 = (u32) (((s64) v * 0x1338 + 0x800) >> 12);
    SwapV(1, (u8 *) (p + 0xaf));
}
