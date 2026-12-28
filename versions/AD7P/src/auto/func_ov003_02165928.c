/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165a08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026504(u8 *p);
extern void func_020258d0(u8 *p);
extern void func_02034208(u8 *p);

typedef struct {
    u8 unk_00[0x93];
    u8 b93;
    u8 unk_94[0x3];
    u8 b97;
    u8 pad2[0xbe - 0x4];
    s16 h152;
    u8 pad3[0x2];
    s16 h156;
} Obj;

static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}

void func_ov003_02165928(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 145;
    o->h156 = 18;
    SwapByte(19, (u8 *) &o->b93);
    SwapByte(2, (u8 *) &o->b97);
    func_02026504(p);
    func_020258d0(p);
    func_02034208(p);
}
