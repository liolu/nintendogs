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
extern void func_0202f6f4(Obj *p);
extern void func_0202f634(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov002_0215edbc(Obj *o) {
    u32 one = 1;
    u8 *q;
    o->state  = 0x156;
    o->state2 = 1;
    SwapByte(12, &o->lock);
    q = (__typeof__(q)) ((u32) o + (0xb1));
    SwapByte(one, (u8 *) q);
    q = (__typeof__(q)) ((u32) o + (0xb0));
    SwapByte(one, (u8 *) q);
    func_0202f6f4(o);
    func_0202f634(o);
    *(vu32 *) ((u8 *) o + 0x188) = *(vu32 *) ((u8 *) o + 0x188) | 4;
}
