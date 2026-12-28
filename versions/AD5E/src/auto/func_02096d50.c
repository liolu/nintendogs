/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_02110040 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_020975ac(void);

void func_02096d50(void) {
    u32 v;
    u32 one;
    v             = data_0215467c;
    one           = 1;
    data_02154624 = v;
    data_02154644 = one;
    data_02154608 = 2;
    data_02154620 = 0;
    func_020975ac();
    data_0215466c = 0;
    data_02154654 = one;
}
