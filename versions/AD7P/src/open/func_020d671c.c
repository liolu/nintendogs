/* compiler: 1.2/base */
/* func_020d6420 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159bd4;
extern u32 data_02159bd0;

u32 func_020d671c(u8 *p) {
    u32 ok;
    if (*(u16 *) (p + 2) == 0) {
        data_02159bd4 = 0;
        data_02159bd0 = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_02159bd4 = ok;
    }
    return ok;
}
