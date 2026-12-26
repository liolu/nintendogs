/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d484 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x8af];
    u32 unk_948;
} Unk1;

extern void func_02026688(u8 *p);
extern void func_02025d04(u8 *p);

typedef struct {
    u8 unk_00[0x152];
    u16 s0;
    u8 unk_154[2];
    u16 s1;
} Obj;

void func_0201d474(Unk1 *p) {
    Obj *o            = (Obj *) (u8 *) p;
    o->s0             = 17;
    o->s1             = 1;
    p->unk_93 = 5;
    p->unk_98 = 1;
    func_02026688((u8 *) p);
    func_02025d04((u8 *) p);
    p->unk_948 = p->unk_948 | 1;
}
