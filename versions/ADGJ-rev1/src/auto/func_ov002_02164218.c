/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021685d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0xb0];
    u8 unk_97;
} Obj;

extern void func_0202649c(u8 *p);
extern void func_0202554c(u8 *p);
extern void func_0202d6f8(u8 *p, s32 b);

void func_ov002_02164218(Obj *p) {
    *(u16 *) ((u32) ((u8 *) (u8 *) p + 256) + 0x50) = 119;
    p->unk_97                                       = 1;
    func_0202649c((u8 *) p);
    func_0202554c((u8 *) p);
    func_0202d6f8((u8 *) p, 6);
}
