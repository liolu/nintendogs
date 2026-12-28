/* compiler: 1.2/base -pragma "avoid_byte strb" */
/* func_020e2748 from https://github.com/chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

#include "globals.h"

extern void func_0208e08c(void);

void func_0208d830(void) {
    u32 v;
    u32 one;
    v             = data_021567dc;
    one           = 1;
    data_02156784 = v;
    data_021567a4 = one;
    data_02156768 = 2;
    data_02156780 = 0;
    func_0208e08c();
    data_021567cc = 0;
    data_021567b4 = one;
}
