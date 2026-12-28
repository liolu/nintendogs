/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e604 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
} Unk1;

extern void func_02026a9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_02033e78(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_0216c6c4(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 19;
    p->unk_93              = 5;
    p->unk_98              = 5;
    func_02026a9c((u8 *) p);
    func_02025ba0((u8 *) p);
    func_02033e78((u8 *) p);
}
