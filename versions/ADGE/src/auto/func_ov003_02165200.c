/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_02167160 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026b9c(u8 *p);
extern u8 func_02025538(u8 *p);
extern void func_02020758(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; u16 s1; } Obj;

void func_ov003_02165200(u8 *param_1)
{
    Obj *o = (Obj *)param_1;
    o->s0 = 76;
    o->s1 = 24;
    *(u8 *)(param_1 + 147) = 10;
    func_02026b9c(param_1);
    func_02025538(param_1);
    func_02020758(param_1);
}
