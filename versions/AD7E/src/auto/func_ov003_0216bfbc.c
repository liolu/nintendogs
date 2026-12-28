/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216df1c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x93];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
    u8 unk_98;
} Unk1;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_020236c4(u8 *p, u32 a, u32 b);
extern void func_0202db94(u8 *p, u32 n);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_0216bfbc(Unk1 *p) {
    Obj *o    = (Obj *) (u8 *) p;
    o->s0     = 26;
    o->s1     = 48;
    p->unk_93 = 9;
    p->unk_98 = 9;
    p->unk_97 = 3;
    func_02026564((u8 *) p);
    func_02025614((u8 *) p);
    func_020236c4((u8 *) p, 9, 1);
    func_0202db94((u8 *) p, 1);
}
