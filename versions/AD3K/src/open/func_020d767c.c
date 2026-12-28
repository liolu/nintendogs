/* compiler: 1.2/base */
/* func_020d65c4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0215cafc;
extern u32 data_0215caf8;
extern u32 data_0215cae4;

u32 func_020d767c(u8 *param_1) {
    u16 v;
    if (*(u16 *) (param_1 + 2) != 0) {
        goto nonzero;
    }
    v = *(u16 *) (param_1 + 8);
    if (v == 0) {
        *(u32 *) &data_0215cafc = 0;
        *(u32 *) &data_0215caf8 = 4;
    } else if (v != 2 && v != 7 && v == 9) {
        *(u16 *) &data_0215cae4 = *(u16 *) &data_0215cae4 & ~(u16) (1 << *(u16 *) (param_1 + 0x10));
    }
    return 1;
nonzero:
    if (*(u16 *) (param_1 + 8) == 0) {
        *(u32 *) &data_0215cafc = 0;
    }
    return 0;
}
