/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216482c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98[0x6];
    u8 unk_9e;
} Unk1;

extern void func_02025d58(u8 *p);
extern u8 func_02025438(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

u8 func_ov002_021604c4(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 0x159;
    o->s1     = 1;
    p->unk_93 = 12;
    p->unk_97 = 1;
    p->unk_9e = 1;
    func_02025d58((u8 *) p);
    return func_02025438((u8 *) p);
}
