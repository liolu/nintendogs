/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164ed0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026c1c(u8 *p);
extern u8 func_020255b8(u8 *p);
extern void func_02034208(u8 *p);

typedef struct {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0xbe];
    s16 h152;
    s16 h154;
    s16 h156;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02164df0(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 0;
    o->h154 = 49;
    o->h156 = 18;
    SwapByte(7, (u8 *) &o->b93);
    func_02026c1c(p);
    func_020255b8(p);
    func_02034208(p);
}
