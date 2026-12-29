/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e648 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0xac];
    u8 lock;
    u8 pad2[0x4];
    u8 b98;
    u8 pad3[0x9d];
    u16 state;
    u8 pad4[2];
    u16 state2;
    u8 pad5[0x7f0];
    u32 flags;
} Obj;
extern void func_02026b54(Obj *p);
extern u8 func_020254f0(Obj *p);
static inline u8 SwapByte(u32 v, u8 *p) {
    u8 old;
    *(u8 *) p = (u8) v;
    return old;
}
void func_ov002_0216a254(Obj *o) {
    u32 one;
    u8 *q;
    o->state  = 39;
    one       = 1;
    o->state2 = one;
    SwapByte(5, &o->lock);
    q = (__typeof__(q)) ((u32) o + (0xb1));
    SwapByte(one, q);
    func_02026b54(o);
    func_020254f0(o);
    *(vu32 *) ((u8 *) o + 0x188) = *(vu32 *) ((u8 *) o + 0x188) | 4;
}
