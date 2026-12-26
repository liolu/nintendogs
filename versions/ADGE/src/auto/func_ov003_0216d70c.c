/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f66c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02025de4(u8 *p);
extern void func_02025908(u8 *p);

typedef struct {
    u8 pad0[0x93];
    u8 b93;
    u8 pad1[0xbe];
    s16 h152;
} Obj;

static inline u8 SwapByte(u32 v, vu8 *p)
{
    u8 old;
    *(u8 *)(p) = (u8)(v);
    return old;
}

void func_ov003_0216d70c(u8 *p)
{
    Obj *o = (Obj *)p;
    u8 old;
    o->h152 = 0x14b;
    SwapByte(14, (vu8 *)&o->b93);
    func_02025de4(p);
    func_02025908(p);
    old = SwapByte(2, (vu8 *)(p + 0xb2));
    return;
}
