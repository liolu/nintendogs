/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov002_02169cc8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 pad_0[0xac];
    u8 unk_ac;
    u8 pad_ad[0x3];
    u8 unk_b0;
    u8 unk_b1;
} Unk1;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, u32 n);

typedef struct {
    u8 pad_0[0x150];
    u16 s0;
    u16 s1;
} Obj;

void func_ov002_02168150(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 26;
    o->s1     = 48;
    p->unk_ac = 9;
    p->unk_b1 = 9;
    p->unk_b0 = 3;
    func_0202649c((u8 *) p);
    func_0202554c((u8 *) p);
    func_02023610((u8 *) p, 9, 1);
    func_0202d6f8((u8 *) p, 1);
}
