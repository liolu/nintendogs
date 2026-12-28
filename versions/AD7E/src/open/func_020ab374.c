/* compiler: 1.2/base */
/* func_020d6420 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02157844;
extern u32 data_02157840;

u32 func_020ab374(u8 *p) {
    u32 ok;
    if (*(u16 *) (p + 2) == 0) {
        data_02157844 = 0;
        data_02157840 = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_02157844 = ok;
    }
    return ok;
}
