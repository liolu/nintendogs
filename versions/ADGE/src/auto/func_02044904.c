/* compiler: 1.2/b56 -pragma "avoid_byte strb" */
/* func_02044c24 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"
extern u8 *data_0214da84;
void func_02044904(u8 v) {
    u8 *g = data_0214da84;
    if (*(s8 *) (g + 7) == -1) {
        g[8] = v;
    }
}
