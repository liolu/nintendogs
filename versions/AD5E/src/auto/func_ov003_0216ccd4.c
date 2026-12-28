/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_ov003_0216ec34 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
    u8 unk_99[0x8af];
    u32 unk_948;
} Unk1;

extern void func_02026b9c(u8 *p);
extern void func_02025480(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
    u16 s2;
} Obj;

void func_ov003_0216ccd4(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u32 v;
    o->s0     = 164;
    o->s1     = 21;
    o->s2     = 1;
    p->unk_93 = 8;
    p->unk_97 = 1;
    p->unk_98 = 6;
    func_02026b9c((u8 *) p);
    func_02025480((u8 *) p);
    v          = p->unk_948;
    p->unk_948 = v | 0x10;
}
