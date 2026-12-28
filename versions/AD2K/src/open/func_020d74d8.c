/* compiler: 1.2/base */
/* func_020d6420 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215cafc;
extern u32 data_0215caf8;

u32 func_020d74d8(u8 *p) {
    u32 ok;
    if (*(u16 *) (p + 2) == 0) {
        data_0215cafc = 0;
        data_0215caf8 = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_0215cafc = ok;
    }
    return ok;
}
