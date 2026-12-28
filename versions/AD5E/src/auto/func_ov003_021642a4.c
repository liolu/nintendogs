/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_021661e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;

extern void func_020264e4(u8 *a);
extern u8 func_02025594(u8 *a);

u8 func_ov003_021642a4(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0x116;
    t                = (u8 *) param_1 + 151;
    v                = 4;
    *(u8 *) t        = (u8) v;
    func_020264e4((u8 *) param_1);
    uVar1 = func_02025594((u8 *) param_1);
    return uVar1;
}
