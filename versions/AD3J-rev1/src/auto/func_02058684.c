/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d400 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern void func_02026b54(u8 *p);
extern u8 func_02025648(u8 *p);
u8 func_02058684(u8 *param_1) {
    u8 uVar1;
    u32 old;
    u32 v;
    u8 *t;
    *(u16 *) (param_1 + 0x150) = 0x100;
    t                          = param_1 + 0xb0;
    v                          = 1;
    *(u8 *) (t)                = (u8) (v);
    func_02026b54(param_1);
    uVar1 = func_02025648(param_1);
    return uVar1;
}
