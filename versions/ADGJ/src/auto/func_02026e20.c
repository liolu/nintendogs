/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_0202ffb8(u8 *p);
extern void func_0202f634(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_02026e20(u8 *p) {
    Obj *o             = (Obj *) p;
    o->s0              = 17;
    o->s1              = 1;
    *(u8 *) (p + 0xac) = 5;
    *(u8 *) (p + 0xb1) = 1;
    func_0202ffb8(p);
    func_0202f634(p);
    *(u32 *) (p + 0x188) = *(u32 *) (p + 0x188) | 1;
}
