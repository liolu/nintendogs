/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021640a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad[0x93];
    u8 lock;
    u8 pad2[3];
    u8 b97;
    u8 pad3[0xba];
    u16 state;
    u8 pad4[2];
    u16 state2;
    u8 pad5[0x7f0];
    u32 flags;
} Obj;
extern void func_02025e24(Obj *p);
extern void func_02025d04(Obj *p);

void func_ov003_02160084(Obj *o) {
    u32 one;
    o->state  = 360;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 12;
    o->b97    = (u8) one;
    func_02025e24(o);
    func_02025d04(o);
    o->flags |= 4;
}
