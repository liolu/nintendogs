/* compiler: 1.2/base */
/* func_021235d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020f258c(int a, int b, int c);
extern void func_021071f0(int a, int b, int c, int d, int e);

void func_020bc568(int param_1) {
    func_020f258c(0x14, *(s16 *) (param_1 + 0x888), *(s16 *) (param_1 + 0x88a));
    switch (*(u32 *) (param_1 + 0x960)) {
        case 0:
            *(u32 *) (param_1 + 0x14) = 0x2526;
            break;
        case 1:
            *(u32 *) (param_1 + 0x14) = 0x2526;
            break;
        case 2:
            *(u32 *) (param_1 + 0x14) = 0x2530;
            break;
        case 3:
            *(u32 *) (param_1 + 0x14) = 0x2544;
    }
    func_021071f0(8, *(u32 *) (param_1 + 0x14), 0, 0, 1);
}
