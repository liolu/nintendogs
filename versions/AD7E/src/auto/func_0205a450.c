/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0205a770 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020267cc(u8 *p);
extern u8 func_02025c20(u8 *p);

typedef struct {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0x3];
    u8 b97;
    u8 pad2[0xbe - 0x4];
    u16 h152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_0205a450(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 18;
    SwapByte(5, (u8 *) &o->b93);
    SwapByte(2, (u8 *) &o->b97);
    func_020267cc(p);
    return func_02025c20(p);
}
