/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170598 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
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

extern void func_02026a9c(Obj *p);
extern void func_02025594(Obj *p);
extern void func_02033e78(Obj *p);
extern void func_020f8690(void);

void func_ov003_0216e638(Obj *o) {
    u32 one;
    o->state  = 19;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 5;
    o->b98    = (u8) one;
    func_02026a9c(o);
    func_02025594(o);
    o->flags |= 1;
    func_02033e78(o);
    if (*data_02159e7c == 1) {
        func_020f8690();
    }
}
