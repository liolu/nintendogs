/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02166e30 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02020758(u8 *p);

typedef struct {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0xbe];
    u16 h152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02164ed0(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 104;
    SwapByte(13, (u8 *) &o->b93);
    func_02026b9c(p);
    func_02025538(p);
    func_02020758(p);
}
