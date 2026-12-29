/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0202ef30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x938];
    s32 unk_920;
    u8 unk_924[0xa8];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapAt(u8 *base, u32 v) {
    u8 old;
    u8 *p;
    p         = (__typeof__(p)) ((u32) base + (0xbc));
    *(u8 *) p = (u8) v;
    return old;
}

void func_0202ef70(u8 *param_1) {
    s32 a                      = *(s32 *) (((Obj *) param_1)->unk_9e8 + 8);
    ((Obj *) param_1)->unk_920 = ((s32) (((s64) a * (0x233c) + 0x800) >> 12));
    SwapAt(param_1, 0);
    return;
}
