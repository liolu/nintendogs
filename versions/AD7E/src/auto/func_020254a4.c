/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020254b4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x920];
    s32 unk_920;
    u8 unk_924[0xc4];
    u8 *unk_9e8;
} Obj;
static inline u8 SwapAt(u8 *base) {
    u8 *p;
    u32 v;
    u8 old;
    p         = (__typeof__(p)) ((u32) base + (175));
    v         = 1;
    *(u8 *) p = (u8) v;
    return old;
}
void func_020254a4(u8 *o) {
    s32 v                = *(s32 *) (((Obj *) o)->unk_9e8 + 8);
    ((Obj *) o)->unk_920 = ((s32) (((s64) v * (2706) + 0x800) >> 12));
    SwapAt(o);
    return;
}
