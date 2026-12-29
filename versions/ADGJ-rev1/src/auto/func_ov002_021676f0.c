/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov002_02169618 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
} Unk1;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, s32 n);
extern u16 func_020208b4(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u16 s1;
} Obj;

void func_ov002_021676f0(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 79;
    r         = func_020208b4((u8 *) p);
    o->s1     = r;
    p->unk_97 = 4;
    func_0202649c((u8 *) p);
    func_0202554c((u8 *) p);
    func_0202d6f8((u8 *) p, 4);
}
