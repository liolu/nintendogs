/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020424e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;

void func_02041e90(u32 param_1) {
    s16 i;
    if (*(s8 *) (data_0214b484 + param_1 + 28) == -1) {
        return;
    }
    i = 0;
    do {
        s32 c = *(s8 *) (data_0214b484 + i + 28);
        s32 x = *(s8 *) ((u32) param_1 + (u32) data_0214b484 + 28);
        if (c > x) {
            *(s8 *) (data_0214b484 + i + 28) = c - 1;
        }
        i = (s16) (i + 1);
    } while (i < 3);
    *(s8 *) (data_0214b484 + 19)           = *(s8 *) (data_0214b484 + 19) - 1;
    *(s8 *) (data_0214b484 + param_1 + 28) = -1;
}
