/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044bcc from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

void func_020448ac(u32 param_1) {
    if ((s32) param_1 == *(s8 *) (data_0214da84 + 8)) {
        *(s8 *) (data_0214da84 + 8) = -1;
    }
}
