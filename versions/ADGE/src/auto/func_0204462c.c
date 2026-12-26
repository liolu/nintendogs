/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204494c from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214da84;

void func_0204462c(u8 v) {
    if (*(s8 *) (data_0214da84 + 19) == 3) {
        *(u8 *) (data_0214da84 + 19) = v;
    }
}
