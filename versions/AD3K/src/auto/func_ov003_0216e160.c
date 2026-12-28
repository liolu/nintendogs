/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021700c0 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x90];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern u32 func_0201b89c(u8 *p);
extern void func_020215c4(u8 *p);
extern void func_02020674(u8 *p);
extern void func_02028bf4(u8 *p, u32 v);

typedef struct {
    u8 pad[0x152];
    u16 s0;
} Obj;

void func_ov003_0216e160(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 26;
    p->unk_93              = 14;
    p->unk_90              = func_0201b89c((u8 *) p);
    p->unk_97              = 1;
    func_020215c4((u8 *) p);
    func_02020674((u8 *) p);
    func_02028bf4((u8 *) p, 1);
}
