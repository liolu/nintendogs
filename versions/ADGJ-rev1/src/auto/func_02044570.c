/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044bcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;

void func_02044570(u32 param_1) {
    if ((s32) param_1 == *(s8 *) (data_0214b484 + 13)) {
        *(s8 *) (data_0214b484 + 13) = -1;
    }
}
