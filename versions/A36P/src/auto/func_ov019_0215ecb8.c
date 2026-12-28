/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov019_0215ecb8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00;
    u8 unk_01;
    u8 unk_02[0x1e];
    u16 unk_20;
} Obj;

extern u8 *func_ov019_0215ccd8(u8 *p);

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov019_0215ecb8(u8 *p) {
    u8 *q;
    u8 *a;
    u8 cur;
    q = func_ov019_0215ccd8(p);
    if (q == 0) {
        (u32) q;
        return;
    }
    ((Obj *) q)->unk_20 = ((Obj *) q)->unk_20 | 1;
    a                   = (u8 *) (q + 1);
    cur                 = ((Obj *) q)->unk_01;
    SwapByte(cur | 1, a);
    return;
}
