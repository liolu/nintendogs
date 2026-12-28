/* compiler: 1.2/base */
/* func_020d68ec from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 data_02157844[];
extern u8 data_02157840[];
extern u8 data_02157830[];
extern s32 func_02064838(void);
u32 func_020ab840(u8 *param_1) {
    s32 flag;
    if (*(u16 *) (param_1 + 2) == 0) {
        *(u32 *) data_02157844 = 0;
        *(u32 *) data_02157840 = 3;
        flag                   = 1;
    } else {
        *(u32 *) data_02157844 = 0;
        flag                   = 0;
    }
    if (flag != 0) {
        if (*(u16 *) data_02157830 == 0) {
            *(s16 *) data_02157830 = (s16) func_02064838();
        }
        return 1;
    }
    return 0;
}
