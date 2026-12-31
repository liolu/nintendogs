/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02163d10 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u8 func_0202ee68(u8 *p);
extern void func_0203d6f4(u8 *p);

typedef struct {
    u8 pad_0[0xac];
    u8 b93;
    u8 pad_ad[0xa3];
    s16 h152;
    s16 h154;
    s16 h156;
    u8 pad_156[0x16];
    s16 unk_16c;
    s16 unk_16e;
    s16 unk_170;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov002_0215f948(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 0;
    o->h154 = 49;
    o->h156 = 18;
    SwapByte(7, (u8 *) &o->b93);
    func_020304cc(p);
    func_0202ee68(p);
    func_0203d6f4(p);
}
