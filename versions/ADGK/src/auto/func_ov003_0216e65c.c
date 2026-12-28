/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021705bc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
} Unk1;

extern u16 func_0201b8f4(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
extern void func_02028bf4(u8 *p, s32 n);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_0216e65c(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 112;
    r         = func_0201b8f4((u8 *) p);
    o->s1     = r;
    p->unk_97 = 4;
    func_020215c4((u8 *) p);
    func_02020674((u8 *) p);
    func_0201e724((u8 *) p, 5, 2);
    func_02028bf4((u8 *) p, 5);
}
