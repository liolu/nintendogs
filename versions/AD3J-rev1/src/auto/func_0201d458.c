/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d468 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 lock;
    u8 pad_ad[0x4];
    u8 b98;
    u8 pad_b2[0x9e];
    u16 state;
    u8 pad_152[0x2];
    u16 state2;
    u8 pad_156[0x16];
    u16 unk_16c;
    u8 pad_16e[0x2];
    u16 unk_170;
    u8 pad_172[0x16];
    u32 flags;
    u8 pad_18c[0x7d8];
    u32 unk_964;
} Obj;
extern void func_02026b54(Obj *p);
extern void func_02025cbc(Obj *p);

void func_0201d458(Obj *o) {
    u32 one;
    o->state  = 0x91;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 5;
    o->b98    = (u8) one;
    func_02026b54(o);
    func_02025cbc(o);
    o->flags |= 2;
}
