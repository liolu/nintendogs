/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d918 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_020416fc(u8 *p);
extern void func_020302b4(u8 *p);
extern u8 func_0202f4d0(u8 *p);

u8 func_020272b4(u8 *p) {
    *(u16 *) (p + 256 + 0x50) = func_020416fc(p);
    p[0xac]                   = 5;
    func_020302b4(p);
    return func_0202f4d0(p);
}
