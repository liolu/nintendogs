/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b75c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
} Unk1;

extern u16 func_02020844(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_02023610(u8 *p, u32 a, u32 b);
extern void func_0202d6f8(u8 *p, s32 n);

typedef struct {
    u8 pad[0x150];
    u16 s0;
    u16 s1;
} Obj;

void func_ov002_02167398(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 112;
    r         = func_02020844((u8 *) p);
    o->s1     = r;
    p->unk_97 = 4;
    func_0202649c((u8 *) p);
    func_0202554c((u8 *) p);
    func_02023610((u8 *) p, 5, 2);
    func_0202d6f8((u8 *) p, 5);
}
