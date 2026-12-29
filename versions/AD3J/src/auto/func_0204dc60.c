/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204494c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214a674;

void func_0204dc60(u8 v) {
    if (*(s8 *) (data_0214a674 + 20) == 3) {
        *(u8 *) (data_0214a674 + 20) = v;
    }
}
