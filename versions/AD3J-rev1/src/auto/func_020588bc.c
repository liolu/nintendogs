/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058f74 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b54(u8 *p);
extern u32 func_02025648(u8 *p);
extern void func_0202bd84(u8 *p);

void func_020588bc(u8 *param_1) {
    u8 *t;
    u32 old;
    u32 v;
    *(u16 *) (param_1 + 256 + 0x50) = 246;
    t                               = param_1 + 0xb0;
    v                               = 1;
    *(u8 *) (t)                     = (u8) (v);
    func_02026b54(param_1);
    func_02025648(param_1);
    func_0202bd84(param_1);
}
