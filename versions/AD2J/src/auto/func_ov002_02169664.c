/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ec14 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x3];
    u8 unk_b0;
    u8 unk_b1;
    u8 pad_b2[0xd6];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Unk1;

extern void func_020304cc(u8 *p);
extern void func_0202edb0(u8 *p);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u16 s1;
    u16 s2;
} Obj;

void func_ov002_02169664(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u32 v;
    o->s0     = 164;
    o->s1     = 21;
    o->s2     = 1;
    p->unk_ac = 8;
    p->unk_b0 = 1;
    p->unk_b1 = 6;
    func_020304cc((u8 *) p);
    func_0202edb0((u8 *) p);
    v          = p->unk_188;
    p->unk_188 = v | 0x10;
}
