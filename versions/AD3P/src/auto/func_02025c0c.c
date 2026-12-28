/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02025c0c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x920];
    s32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;
static inline u8 SwapAt(u8 *base, u32 v) {
    u8 *p;
    u8 old;
    p         = (__typeof__(p)) ((u32) base + (175));
    *(u8 *) p = (u8) v;
    return old;
}
void func_02025c0c(u8 *o) {
    s32 v                = *(s32 *) (((Obj *) o)->unk_9e8 + 8);
    ((Obj *) o)->unk_920 = ((s32) (((s64) v * (0x1004) + 0x800) >> 12));
    SwapAt(o, 0);
    return;
}
