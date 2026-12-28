/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021685d4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
} Obj;

extern void func_02026564(u8 *p);
extern void func_02025614(u8 *p);
extern void func_0202db94(u8 *p, s32 b);

void func_ov003_021684f4(Obj *p) {
    *(u16 *) ((u32) ((u8 *) (u8 *) p + 256) + 82) = 119;
    p->unk_97                                     = 1;
    func_02026564((u8 *) p);
    func_02025614((u8 *) p);
    func_0202db94((u8 *) p, 6);
}
