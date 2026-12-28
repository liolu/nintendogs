/* compiler: 1.2/base */
/* func_020d68ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_0215cafc[];
extern u8 data_0215caf8[];
extern u8 data_0215cae8[];
extern s32 func_0205f898(void);
u32 func_020d79a4(u8 *param_1) {
    s32 flag;
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) data_0215cafc = 0;
        *(u32 *) data_0215caf8 = 3;
        flag                   = 1;
    } else {
        *(u32 *) data_0215cafc = 0;
        flag                   = 0;
    }
    if (flag != 0) {
        if (*(u16 *) data_0215cae8 == 0) {
            *(s16 *) data_0215cae8 = (s16) func_0205f898();
        }
        return 1;
    }
    return 0;
}
