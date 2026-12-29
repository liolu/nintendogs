/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f66c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202f714(u8 *p);
extern void func_0202f238(u8 *p);

typedef struct {
    u8 unk_00[0xac];
    u8 b93;
    u8 unk_94[0xa2];
    s16 h152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0216a07c(u8 *p) {
    Obj *o = (Obj *) p;
    u8 old;
    o->h152 = 0x14b;
    SwapByte(14, (u8 *) &o->b93);
    func_0202f714(p);
    func_0202f238(p);
    old = SwapByte(2, (u8 *) (p + 0xa1));
}
