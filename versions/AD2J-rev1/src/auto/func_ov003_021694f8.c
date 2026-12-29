/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b380 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x2a0];
    u32 unk_2a0;
    u32 unk_2a4;
    u32 unk_2a8;
} Unk1;

extern void func_02026b54(u8 *p);
extern void func_020254f0(u8 *p);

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

void func_ov003_021694f8(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 8;
    SwapByte(3, (u8 *) &o->b93);
    func_02026b54(p);
    func_020254f0(p);
    ((Unk1 *) p)->unk_2a0 = 0;
    ((Unk1 *) p)->unk_2a4 = 0;
    ((Unk1 *) p)->unk_2a8 = 0;
}
