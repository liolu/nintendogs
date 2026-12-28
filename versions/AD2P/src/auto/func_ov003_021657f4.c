/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167754 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
} Unk1;

extern void func_02026494(u8 *p);
extern void func_02025860(u8 *p);
extern void func_02034198(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_ov003_021657f4(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 149;
    o->s1     = 8;
    p->unk_93 = 19;
    func_02026494((u8 *) p);
    func_02025860((u8 *) p);
    func_02034198((u8 *) p);
}
