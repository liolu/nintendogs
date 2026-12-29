/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165a08 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202643c(u8 *p);
extern void func_02025808(u8 *p);
extern void func_02033d7c(u8 *p);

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

void func_ov002_02161640(u8 *p) {
    Obj *o  = (Obj *) p;
    o->h152 = 145;
    o->h156 = 18;
    SwapByte(19, (u8 *) &o->b93);
    SwapByte(2, (u8 *) &o->b97);
    func_0202643c(p);
    func_02025808(p);
    func_02033d7c(p);
}
