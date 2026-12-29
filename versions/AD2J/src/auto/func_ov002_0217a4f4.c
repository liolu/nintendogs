/* compiler: 1.2/base */
/* func_ov003_0217f8e4 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_0214a674;
extern int func_ov002_0217a9ac(int a, s16 b, int c);
extern int func_02032cb0(int a);
extern void func_02047c30(int a, s16 b);

void func_ov002_0217a4f4(int param_1) {
    u32 v;
    u16 k;

    if (func_ov002_0217a9ac(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 5), 1) != 0) {
        return;
    }
    if (func_02032cb0(param_1) != 0) {
        return;
    }
    v                                = *(u32 *) *(u32 *) &data_0214a674 * 0x10dcd + 1;
    *(u32 *) *(u32 *) &data_0214a674 = v;
    k                                = (u16) (((u32) (u16) v * 50) >> 16);
    switch (k) {
        case 0:
            func_02047c30(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 0x213));
            return;
        case 1:
            func_02047c30(param_1, (s16) (*(s32 *) (param_1 + 0x4a8) + 0x21e));
            return;
    }
}
