/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044c24 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0214a674;
void func_0204df40(u8 v) {
    u8 *g = data_0214a674;
    if (*(s8 *) (g + 12) == -1) {
        g[13] = v;
    }
}
