/* compiler: 1.2/base */
/* func_020d6740 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159bd4;
extern u32 data_02159bd0;
extern u16 data_02159bc0;
extern u16 func_02064838(void);

u32 func_020d6a3c(u8 *param_1) {
    u32 ok;

    if (*(u16 *) (param_1 + 2) == 0) {
        data_02159bd4 = 0;
        data_02159bd0 = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_02159bd4 = ok;
    }
    if (ok != 0) {
        if (data_02159bc0 == 0) {
            data_02159bc0 = func_02064838();
        }
        return 1;
    }
    return 0;
}
