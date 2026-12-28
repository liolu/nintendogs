/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b4e8 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x8f];
    u8 unk_8f;
    u8 unk_90[0x3];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern u32 func_020207cc(u8 *p);
extern void func_020264f4(u8 *p);
extern void func_020255a4(u8 *p);
extern void func_0202db24(u8 *p, u32 v);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_0216b348(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 42;
    p->unk_93              = 14;
    p->unk_8f              = func_020207cc((u8 *) p);
    p->unk_97              = 1;
    func_020264f4((u8 *) p);
    func_020255a4((u8 *) p);
    func_0202db24((u8 *) p, 3);
}
