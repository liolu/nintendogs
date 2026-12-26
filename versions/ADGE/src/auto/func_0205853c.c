/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0205885c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u16 func_0203801c(void);
extern void func_02025dc4(u8 *p);
extern u8 func_020254dc(u8 *p);

u8 func_0205853c(u8 *p) {
    u16 h;
    h                       = func_0203801c();
    *(u16 *) (p + 256 + 82) = h;
    *(u8 *) (p + 147)       = 5;
    func_02025dc4(p);
    return func_020254dc(p);
}
