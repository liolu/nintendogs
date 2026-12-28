/* compiler: 1.2/base */
/* func_02077470 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void (*data_027c0824[])(u32 *, u32);

void func_020a7d40(u32 *param_1) {
    do {
        param_1[2] = param_1[2] & 0xffffffbf;
        {
            u8 b = *(u8 *) (*param_1);
            data_027c0824[b & 0x1f](param_1, b & 0xe0);
        }
    } while ((param_1[2] & 0x20) == 0);
}
