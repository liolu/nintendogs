/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov005_0216a084 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern void func_020215c4(u8 *p);
extern u32 func_02020674(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

u32 func_ov005_02168124(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 1;
    o->s1     = 48;
    p->unk_93 = 9;
    p->unk_97 = 3;
    func_020215c4((u8 *) p);
    return func_02020674((u8 *) p);
}
