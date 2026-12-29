/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d434 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x150];
    u16 unk_152;
} Obj;
extern void func_0202649c(u8 *p);
extern u8 func_0202554c(u8 *p);
u8 func_ov002_021609ec(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0x1e4;
    t                = (u8 *) param_1 + 0xb0;
    v                = 2;
    *(u8 *) t        = (u8) v;
    func_0202649c((u8 *) param_1);
    uVar1 = func_0202554c((u8 *) param_1);
    return uVar1;
}
