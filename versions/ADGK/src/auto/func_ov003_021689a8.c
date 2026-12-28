/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216a908 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern void func_02021564(u8 *p);
extern void func_02020930(u8 *p);
extern void func_0202f268(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_ov003_021689a8(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 162;
    o->s1     = 4;
    p->unk_93 = 19;
    p->unk_97 = 4;
    func_02021564((u8 *) p);
    func_02020930((u8 *) p);
    func_0202f268((u8 *) p);
}
