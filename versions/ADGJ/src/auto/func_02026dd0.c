/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d434 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[0x4];
    u8 b98;
    u8 pad3[0xb9];
    u16 state;
    u8 pad4[2];
    u16 state2;
    u8 pad5[0x7f0];
    u32 flags;
} Obj;
extern void func_020304cc(Obj *p);
extern void func_0202f634(Obj *p);

void func_02026dd0(Obj *o) {
    u32 one;
    o->state  = 0x91;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 5;
    o->b98    = (u8) one;
    func_020304cc(o);
    func_0202f634(o);
    o->flags |= 2;
}
