/* compiler: 1.2/base */
/* func_020d62e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159bd4[];
extern u32 data_02159bd0[];
extern u16 data_02159bc8[];

u32 func_020d65e0(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_02159bd4[0] = 0;
            data_02159bd0[0] = 8;
        } else if (*(u16 *) (param_1 + 8) == 7) {
            data_02159bc8[0] = *(u16 *) (param_1 + 10);
        }
        return 1;
    } else {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_02159bd4[0] = 0;
        }
        return 0;
    }
}
