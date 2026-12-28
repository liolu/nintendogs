/* compiler: 1.2/base */
/* func_020d6228 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_021594ec;
extern u32 data_021594e8;

u32 func_020d6228(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        data_021594ec = 0;
        data_021594e8 = 3;
        return 1;
    }
    data_021594ec = 0;
    return 0;
}
