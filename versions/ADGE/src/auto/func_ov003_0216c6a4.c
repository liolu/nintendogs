/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_ov003_0216e604 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_02026a9c(u8 *p);
extern void func_02025ba0(u8 *p);
extern void func_02033e78(u8 *p);

typedef struct { u8 pad[0x152]; u16 s0; } Obj;

void func_ov003_0216c6a4(u8 *p)
{
    ((Obj *)p)->s0 = 19;
    *(u8 *)(p + 147) = 5;
    *(u8 *)(p + 152) = 5;
    func_02026a9c(p);
    func_02025ba0(p);
    func_02033e78(p);
}
