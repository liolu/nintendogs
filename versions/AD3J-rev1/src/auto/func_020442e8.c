/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_0204494c from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_0214b484;

void func_020442e8(u8 v) {
    if (*(s8 *) (data_0214b484 + 20) == 3) {
        *(u8 *) (data_0214b484 + 20) = v;
    }
}
