/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216baac from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
} Unk1;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 n);
extern u16 func_02020904(u8 *p);

typedef struct {
    u8 pad[0x152];
    u16 s0;
    u16 s1;
} Obj;

void func_ov003_0216b9cc(Unk1 *p) {
    Obj *o = (Obj *) (u8 *) p;
    u16 r;
    o->s0     = 79;
    r         = func_02020904((u8 *) p);
    o->s1     = r;
    p->unk_97 = 4;
    func_02026564((u8 *) p);
    func_02025614((u8 *) p);
    func_0202db94((u8 *) p, 4);
}
