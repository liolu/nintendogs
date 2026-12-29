/* compiler: 1.2/base */
/* func_020a1960 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a4f8;
extern u32 func_020a1c48(u32 *p);
extern void func_0200cb10(u32 a, u32 b);
extern void func_020a43a0(u32 *p, u32 a, u32 b);

u32 func_0200ebe0(void) {
    u32 v;

    v = (data_0214a4f8 != 0);
    if (v == 0) {
        goto L3c;
    }
    if (v == 0) {
        goto ret0;
    }
    if (func_020a1c48(&data_0214a4f8) == 123) {
        goto ret0;
    }
L3c:
    func_020a43a0(&data_0214a4f8, 19, 123);
    return 1;
ret0:
    return 0;
}
