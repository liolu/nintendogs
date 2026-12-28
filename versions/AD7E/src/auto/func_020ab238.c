/* compiler: 1.2/base */
/* func_020d62e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02157844[];
extern u32 data_02157840[];
extern u16 data_02157838[];

u32 func_020ab238(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_02157844[0] = 0;
            data_02157840[0] = 8;
        } else if (*(u16 *) (param_1 + 8) == 7) {
            data_02157838[0] = *(u16 *) (param_1 + 10);
        }
        return 1;
    } else {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_02157844[0] = 0;
        }
        return 0;
    }
}
