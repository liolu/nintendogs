/* compiler: 1.2/base */
/* func_020d68ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02159bd4[];
extern u8 data_02159bd0[];
extern u8 data_02159bc0[];
extern s32 func_02064838(void);
u32 func_020d6be8(u8 *param_1) {
    s32 flag;
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) data_02159bd4 = 0;
        *(u32 *) data_02159bd0 = 3;
        flag                   = 1;
    } else {
        *(u32 *) data_02159bd4 = 0;
        flag                   = 0;
    }
    if (flag != 0) {
        if (*(u16 *) data_02159bc0 == 0) {
            *(s16 *) data_02159bc0 = (s16) func_02064838();
        }
        return 1;
    }
    return 0;
}
