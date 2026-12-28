/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216bda4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
} Unk1;

extern void func_020264e4(u8 *p);
extern void func_02025594(u8 *p);
extern void func_0202d804(u8 *p, s32 n);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_02169e44(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 42;
    p->unk_93              = 9;
    p->unk_98              = 9;
    func_020264e4((u8 *) p);
    func_02025594((u8 *) p);
    func_0202d804((u8 *) p, 3);
}
