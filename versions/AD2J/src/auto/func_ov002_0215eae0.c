/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021640a4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 lock;
    u8 pad_ad[0x3];
    u8 b97;
    u8 pad_b1[0x9f];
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
extern void func_0202f754(Obj *p);
extern void func_0202f634(Obj *p);

void func_ov002_0215eae0(Obj *o) {
    u32 one;
    o->state  = 360;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 12;
    o->b97    = (u8) one;
    func_0202f754(o);
    func_0202f634(o);
    o->flags |= 4;
}
