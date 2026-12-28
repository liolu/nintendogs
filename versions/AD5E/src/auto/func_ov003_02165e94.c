/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167df4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025594(u8 *p);

typedef struct {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0x3];
    u8 b97;
    u8 pad2[0xbe - 0x4];
    s16 h152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

u8 func_ov003_02165e94(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 0x106;
    SwapByte(10, (u8 *) &o->b93);
    SwapByte(1, (u8 *) &o->b97);
    func_02026b9c(p);
    return func_02025594(p);
}
