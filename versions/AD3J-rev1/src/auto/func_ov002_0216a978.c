/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d4b8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x4];
    u8 unk_b1;
    u8 pad_b2[0xd6];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Unk1;

extern void func_02026640(u8 *p);
extern void func_02025cbc(u8 *p);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u8 pad_152[0x2];
    u16 s1;
} Obj;

void func_ov002_0216a978(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 17;
    o->s1     = 1;
    p->unk_ac = 5;
    p->unk_b1 = 1;
    func_02026640((u8 *) p);
    func_02025cbc((u8 *) p);
    p->unk_188 = p->unk_188 | 1;
}
