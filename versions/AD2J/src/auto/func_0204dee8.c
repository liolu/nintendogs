/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044bcc from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;

void func_0204dee8(u32 param_1) {
    if ((s32) param_1 == *(s8 *) (data_0214a674 + 13)) {
        *(s8 *) (data_0214a674 + 13) = -1;
    }
}
