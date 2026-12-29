/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02025ae8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xec];
    s16 unk_ee;
    u8 unk_f0[0x848];
    s32 unk_920;
    u8 unk_924[0xa8];
    u8 *unk_9e8;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_02025ad8(u8 *p) {
    s32 v                = *(s32 *) (((Obj *) p)->unk_9e8 + 8);
    ((Obj *) p)->unk_920 = (s32) (((s64) v * 0x233c + 0x800) >> 12);
    if (((Obj *) p)->unk_ee >= 960 && ((Obj *) p)->unk_ee <= 966) {
        (u32) p;
        return;
    }
    SwapByte(1, (u8 *) (p + 0xbc));
    return;
}
