/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216524c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern u16 func_02034d64(u8 *p);
extern void func_02026484(u8 *p);
extern void func_02025538(u8 *p);
extern void func_02033d98(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[4];
    u16 s1;
} Obj;

void func_ov003_0216122c(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 0x111;
    r         = func_02034d64((u8 *) p);
    o->s1     = r;
    p->unk_93 = 5;
    p->unk_97 = 1;
    func_02026484((u8 *) p);
    func_02025538((u8 *) p);
    func_02033d98((u8 *) p);
}
