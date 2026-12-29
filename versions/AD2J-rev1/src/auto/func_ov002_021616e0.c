/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02165aa8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern void func_0202643c(u8 *p);
extern void func_02025808(u8 *p);
extern void func_02033d7c(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_ov002_021616e0(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 162;
    o->s1     = 4;
    p->unk_93 = 19;
    p->unk_97 = 4;
    func_0202643c((u8 *) p);
    func_02025808((u8 *) p);
    func_02033d7c((u8 *) p);
}
