/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_020424e4 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

void func_020421c4(u32 param_1) {
    s16 i;
    if (*(s8 *) (data_0214da84 + param_1 + 22) == -1) {
        return;
    }
    i = 0;
    do {
        s32 c = *(s8 *) (data_0214da84 + i + 22);
        s32 x = *(s8 *) ((u32) param_1 + (u32) data_0214da84 + 22);
        if (c > x) {
            *(s8 *) (data_0214da84 + i + 22) = c - 1;
        }
        i = (s16) (i + 1);
    } while (i < 3);
    *(s8 *) (data_0214da84 + 21)           = *(s8 *) (data_0214da84 + 21) - 1;
    *(s8 *) (data_0214da84 + param_1 + 22) = -1;
}
