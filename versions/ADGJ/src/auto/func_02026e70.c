/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02026e80 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 pad_0[0x88];
    s8 unk_88;
    u8 pad_89[0x23];
    u8 unk_ac;
    u8 pad_ad[0x4];
    u8 unk_b1;
    u8 pad_b2[0xd6];
    u32 unk_188;
    u8 pad_18c[0x7c0];
} Unk1;

extern void func_020303cc(u8 *p);
extern void func_0202eec4(u8 *p);
extern void func_020cda6c(u32 a, s32 b);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u8 pad_152[0x2];
    u16 s1;
} Obj;

void func_02026e70(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u32 t;
    o->s0     = 19;
    o->s1     = 1;
    p->unk_ac = 5;
    p->unk_b1 = 1;
    func_020303cc((u8 *) p);
    func_0202eec4((u8 *) p);
    t          = p->unk_188;
    p->unk_188 = t | 1;
    func_020cda6c(data_0214a670, p->unk_88);
}
