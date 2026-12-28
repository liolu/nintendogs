/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d918 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02037d84(u8 *p);
extern void func_0202693c(u8 *p);
extern u8 func_02025b58(u8 *p);

u8 func_0201d93c(u8 *p) {
    *(u16 *) (p + 256 + 0x50) = func_02037d84(p);
    p[0xac]                   = 5;
    func_0202693c(p);
    return func_02025b58(p);
}
