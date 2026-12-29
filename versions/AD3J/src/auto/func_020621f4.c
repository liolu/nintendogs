/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058f34 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
typedef struct {
    u8 pad[0xac];
    u8 lock;
    u8 pad2[0x3];
    u8 b97;
    u8 pad3[0x9e];
    u16 state;
} Obj;
extern void func_020304cc(Obj *p);
extern u8 func_0202efc0(Obj *p);
static inline u8 SwapByte(u32 v, vu8 *p) {
    u8 old;
    *(u8 *) (p) = (u8) (v);
    return old;
}
u8 func_020621f4(Obj *o) {
    o->state = 247;
    SwapByte(10, &o->lock);
    SwapByte(1, &o->b97);
    func_020304cc(o);
    return func_0202efc0(o);
}
