/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02171930 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
} Unk1;

extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_0201e724(u8 *p, u32 a, u32 b);
extern void func_02028bf4(u8 *p, u32 v);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_0216f9d0(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 112;
    p->unk_93              = 9;
    p->unk_98              = 9;
    func_020215c4((u8 *) p);
    func_02020674((u8 *) p);
    func_0201e724((u8 *) p, 5, 1);
    func_02028bf4((u8 *) p, 5);
}
