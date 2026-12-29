/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216f51c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xac];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0xd];
    u8 unk_ab;
} Unk1;

extern void func_02026a54(u8 *p);
extern u8 func_02025a2c(u8 *p);

typedef struct {
    u8 pad[0x150];
    u16 s0;
} Obj;

u8 func_ov002_0216b12c(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 0x14d;
    p->unk_93              = 8;
    p->unk_98              = 1;
    p->unk_ab              = 1;
    func_02026a54((u8 *) p);
    return func_02025a2c((u8 *) p);
}
