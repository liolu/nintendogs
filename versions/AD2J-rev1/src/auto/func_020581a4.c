/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d918 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02037de8(u8 *p);
extern void func_02026b54(u8 *p);
extern u8 func_02025494(u8 *p);

u8 func_020581a4(u8 *p) {
    *(u16 *) (p + 256 + 0x50) = func_02037de8(p);
    p[0xac]                   = 5;
    func_02026b54(p);
    return func_02025494(p);
}
