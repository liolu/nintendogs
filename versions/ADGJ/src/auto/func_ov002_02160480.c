/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164848 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202fdb4(u8 *p);
extern void func_0202f180(u8 *p);
extern void func_0203d6f4(u8 *p);

typedef struct {
    u8 unk_00[0xac];
    u8 b93;
    u8 unk_94[0x3];
    u8 b97;
    u8 pad2[0x9e];
    s16 h152;
    u8 pad3[0x2];
    s16 h156;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_02160480(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 145;
    o->h156 = 18;
    SwapByte(19, (u8 *) &o->b93);
    SwapByte(2, (u8 *) &o->b97);
    func_0202fdb4(p);
    func_0202f180(p);
    func_0203d6f4(p);
}
