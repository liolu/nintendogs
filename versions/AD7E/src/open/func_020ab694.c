/* compiler: 1.2/base */
/* func_020d6740 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02157844;
extern u32 data_02157840;
extern u16 data_02157830;
extern u16 func_02064838(void);

u32 func_020ab694(u8 *param_1) {
    u32 ok;

    if (*(u16 *) (param_1 + 2) == 0) {
        data_02157844 = 0;
        data_02157840 = 3;
        ok            = 1;
    } else {
        ok            = 0;
        data_02157844 = ok;
    }
    if (ok != 0) {
        if (data_02157830 == 0) {
            data_02157830 = func_02064838();
        }
        return 1;
    }
    return 0;
}
