/* compiler: 1.2/base */
/* func_020d62e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215cafc[];
extern u32 data_0215caf8[];
extern u16 data_0215caf0[];

u32 func_020d739c(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_0215cafc[0] = 0;
            data_0215caf8[0] = 8;
        } else if (*(u16 *) (param_1 + 8) == 7) {
            data_0215caf0[0] = *(u16 *) (param_1 + 10);
        }
        return 1;
    } else {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_0215cafc[0] = 0;
        }
        return 0;
    }
}
