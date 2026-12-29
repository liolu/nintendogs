/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_0201d918 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_02041760(u8 *p);
extern void func_020304cc(u8 *p);
extern u8 func_0202ee0c(u8 *p);

u8 func_02061b1c(u8 *p) {
    *(u16 *) (p + 256 + 0x50) = func_02041760(p);
    p[0xac]                   = 5;
    func_020304cc(p);
    return func_0202ee0c(p);
}
