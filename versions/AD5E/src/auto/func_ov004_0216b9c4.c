/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov004_0216d924 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2a0];
    u32 unk_2a0;
    u32 unk_2a4;
    u32 unk_2a8;
} Unk1;

extern void func_02026b9c(u8 *p);
extern void func_02025538(u8 *p);

typedef struct {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0xbe];
    s16 h152;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov004_0216b9c4(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 8;
    SwapByte(3, (u8 *) &o->b93);
    func_02026b9c(p);
    func_02025538(p);
    ((Unk1 *) p)->unk_2a0 = 0;
    ((Unk1 *) p)->unk_2a4 = 0;
    ((Unk1 *) p)->unk_2a8 = 0;
}
