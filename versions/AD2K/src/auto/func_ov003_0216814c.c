/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a0ac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern u16 func_02030234(u8 *p);
extern void func_02021564(u8 *p);
extern void func_02020618(u8 *p);
extern void func_0202f268(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[4];
    u16 s1;
} Obj;

void func_ov003_0216814c(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 0x111;
    r         = func_02030234((u8 *) p);
    o->s1     = r;
    p->unk_93 = 5;
    p->unk_97 = 1;
    func_02021564((u8 *) p);
    func_02020618((u8 *) p);
    func_0202f268((u8 *) p);
}
