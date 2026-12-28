/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02170820 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x97];
    u8 unk_97;
    u8 unk_98[0xba];
    u16 unk_152;
    u16 unk_154;
} Obj;

extern void func_020215c4(s32 p);
extern void func_02020674(s32 p);
extern void func_02028bf4(s32 p, s32 x);

void func_ov003_0216e8c0(Obj *p) {
    p->unk_152 = 0x18b;
    p->unk_154 = 17;
    p->unk_97  = 4;
    func_020215c4((s32) p);
    func_02020674((s32) p);
    func_02028bf4((s32) p, 7);
}
