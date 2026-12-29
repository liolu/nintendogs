/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216b260 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xa9];
    u8 unk_90;
    u8 unk_91[0x2];
    u8 unk_93;
    u8 unk_94[0x3];
    u8 unk_97;
} Unk1;

extern u32 func_020207ec(u8 *p);
extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, u32 v);

typedef struct {
    u8 pad[0x150];
    u16 s0;
} Obj;

void func_ov002_02166e90(Unk1 *p) {
    ((Obj *) (u8 *) p)->s0 = 26;
    p->unk_93              = 14;
    p->unk_90              = func_020207ec((u8 *) p);
    p->unk_97              = 1;
    func_0202649c((u8 *) p);
    func_0202554c((u8 *) p);
    func_0202d6f8((u8 *) p, 1);
}
