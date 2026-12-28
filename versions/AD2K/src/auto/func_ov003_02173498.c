/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_021753f8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern void func_02021b7c(Obj *p);
extern void func_02020674(Obj *p);
extern void func_0202f268(Obj *p);
extern void func_02108bc8(void);

void func_ov003_02173498(Obj *o) {
    u32 one;
    o->state  = 19;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 5;
    o->b98    = (u8) one;
    func_02021b7c(o);
    func_02020674(o);
    o->flags |= 1;
    func_0202f268(o);
    if (*data_0215ca3c == 1) {
        func_02108bc8();
    }
}
