/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_02170598 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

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

extern void func_020303cc(Obj *p);
extern void func_0202eec4(Obj *p);
extern void func_0203d6f4(Obj *p);
extern void func_020e8eac(void);

void func_ov002_0216af98(Obj *o) {
    u32 one;
    o->state  = 19;
    one       = 1;
    o->state2 = (u16) one;
    o->lock   = 5;
    o->b98    = (u8) one;
    func_020303cc(o);
    func_0202eec4(o);
    o->flags |= 1;
    func_0203d6f4(o);
    if (*data_021554b0 == 1) {
        func_020e8eac();
    }
}
