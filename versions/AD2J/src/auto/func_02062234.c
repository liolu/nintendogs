/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02058f74 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020304cc(u8 *p);
extern u32 func_0202efc0(u8 *p);
extern void func_020356fc(u8 *p);

void func_02062234(u8 *param_1) {
    u8 *t;
    u32 old;
    u32 v;
    *(u16 *) (param_1 + 256 + 0x50) = 246;
    t                               = param_1 + 0xb0;
    v                               = 1;
    *(u8 *) (t)                     = (u8) (v);
    func_020304cc(param_1);
    func_0202efc0(param_1);
    func_020356fc(param_1);
}
