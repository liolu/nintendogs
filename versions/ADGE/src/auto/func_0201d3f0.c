/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d400 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

typedef struct {
    u8 unk_00[0x152];
    u16 unk_152;
} Obj;
extern void func_02026b9c(u8 *p);
extern u8 func_02025d04(u8 *p);
u8 func_0201d3f0(Obj *param_1) {
    u8 uVar1;
    u32 v;
    u8 *t;
    param_1->unk_152 = 0xa6;
    t                          = (u8 *) param_1 + 152;
    v                          = 1;
    *(u8 *) t                = (u8) v;
    func_02026b9c((u8 *) param_1);
    uVar1 = func_02025d04((u8 *) param_1);
    return uVar1;
}
