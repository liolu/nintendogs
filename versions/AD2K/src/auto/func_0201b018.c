/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201b028 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
} Unk1;

extern u16 func_02030234(u8 *p);
extern void func_02021cf4(u8 *p);
extern u8 func_02020618(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[4];
    u16 s1;
} Obj;

u8 func_0201b018(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 0x11a;
    r         = func_02030234((u8 *) p);
    o->s1     = r;
    p->unk_97 = 7;
    func_02021cf4((u8 *) p);
    return func_02020618((u8 *) p);
}
