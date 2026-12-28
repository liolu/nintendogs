/* compiler: 1.2/base */
/* func_020d6420 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159350;
extern u32 data_0215934c;

u32 func_020d648c(u8 *p) {
    u32 ok;
    if (*(u16 *) (p + 2) == 0) {
        data_02159350 = 0;
        data_0215934c = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_02159350 = ok;
    }
    return ok;
}
