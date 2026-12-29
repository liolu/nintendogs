/* compiler: 1.2/base */
/* func_02039c68 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 data_0214a674[];
extern u8 *func_0206baec(void);

void func_02043080(u8 *param_1) {
    u8 *base;
    if (*(s8 *) (param_1 + 0x88) == *(s8 *) (*(u8 **) data_0214a674 + 12)) {
        base                   = func_0206baec() + 136;
        *(u32 *) (base + 0x6c) = 1;
        return;
    }
    base                   = func_0206baec() + 136;
    *(u32 *) (base + 0x6c) = 0;
}
