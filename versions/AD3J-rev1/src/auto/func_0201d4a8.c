/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026640(u8 *p);
extern void func_02025cbc(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_0201d4a8(u8 *p) {
    Obj *o             = (Obj *) p;
    o->s0              = 17;
    o->s1              = 1;
    *(u8 *) (p + 0xac) = 5;
    *(u8 *) (p + 0xb1) = 1;
    func_02026640(p);
    func_02025cbc(p);
    *(u32 *) (p + 0x188) = *(u32 *) (p + 0x188) | 1;
}
