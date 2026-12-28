/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02018514 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 lock;
    u8 unk_94[0x4];
    u8 b98;
    u8 unk_99[0xb9];
    u16 state;
    u8 unk_154[2];
    u16 state2;
    u8 unk_158[0x7f0];
    u32 flags;
} Obj;
extern void func_02021c7c(Obj *p);
extern void func_02020de4(Obj *p);

void func_02018504(Obj *o) {
    u32 one;
    o->state  = 0x91;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 5;
    o->b98    = (u8) one;
    func_02021c7c(o);
    func_02020de4(o);
    o->flags |= 2;
}
