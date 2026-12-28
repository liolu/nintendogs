/* compiler: 1.2/base */
/* func_020d62e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02159350[];
extern u32 data_0215934c[];
extern u16 data_02159344[];

u32 func_020d6350(u8 *param_1) {
    if (*(u16 *) (param_1 + 2) == 0) {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_02159350[0] = 0;
            data_0215934c[0] = 8;
        } else if (*(u16 *) (param_1 + 8) == 7) {
            data_02159344[0] = *(u16 *) (param_1 + 10);
        }
        return 1;
    } else {
        if (*(u16 *) (param_1 + 8) == 6) {
            data_02159350[0] = 0;
        }
        return 0;
    }
}
