/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02164334 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0xac];
    u8 lock;
    u8 pad2[0x3];
    u8 b97;
    u8 b98;
    u8 pad3[0x9e];
    u16 state;
    u8 pad4[2];
    u16 state2;
    u8 pad5[0x7f0];
    u32 flags;
} Obj;
extern void func_02025d7c(Obj *p);
extern void func_02025cbc(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov002_0215ff7c(Obj *o) {
    u32 one = 1;
    u8 *q;
    o->state  = 0x156;
    o->state2 = 1;
    SwapByte(12, &o->lock);
    q = (__typeof__(q)) ((u32) o + (0xb1));
    SwapByte(one, (u8 *) q);
    q = (__typeof__(q)) ((u32) o + (0xb0));
    SwapByte(one, (u8 *) q);
    func_02025d7c(o);
    func_02025cbc(o);
    *(vu32 *) ((u8 *) o + 0x188) = *(vu32 *) ((u8 *) o + 0x188) | 4;
}
