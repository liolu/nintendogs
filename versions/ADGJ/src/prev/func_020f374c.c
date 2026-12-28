/* compiler: 1.2/base */
/* func_02112e74 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u8 *data_021554e8;

u32 *func_02006b04(u32 a);

void func_020f374c(u32 param_1, u32 param_2) {
    u32 *puVar2;
    u32 *piVar1;

    puVar2 = (u32 *) (data_021554e8 + 0x1dec + param_1 * 660);
    if (param_2 != 0) {
        piVar1    = func_02006b04(param_2);
        puVar2[4] = piVar1[3];
        puVar2[0] = 1;
        return;
    }
    puVar2[4] = 0;
    puVar2[0] = 0;
}
