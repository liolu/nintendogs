/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0201d554 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

typedef struct {
    u8 unk_00[0x88];
    s8 unk_88;
    u8 unk_89[0xa];
    u8 unk_93;
    u8 unk_94[0x4];
    u8 unk_98;
    u8 unk_99[0x8af];
    u32 unk_948;
} Unk1;

extern void func_02026b1c(u8 *p);
extern void func_02025614(u8 *p);
extern void func_020c7fa8(u32 a, s32 b);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u8 pad2[2];
    u16 s1;
} Obj;

void func_0201d544(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u32 t;
    o->s0     = 19;
    o->s1     = 1;
    p->unk_93 = 5;
    p->unk_98 = 1;
    func_02026b1c((u8 *) p);
    func_02025614((u8 *) p);
    t          = p->unk_948;
    p->unk_948 = t | 1;
    func_020c7fa8(data_0214fb84, p->unk_88);
}
