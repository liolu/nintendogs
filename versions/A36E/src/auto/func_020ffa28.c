/* compiler: 1.2/base */
/* func_021235d0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern void func_020ee2bc(int a, int b, int c);
extern void func_02094fe0(int a, int b, int c, int d, int e);

void func_020ffa28(int param_1) {
    func_020ee2bc(0x14, *(s16 *) (param_1 + 0xa3c), *(s16 *) (param_1 + 0xa3e));
    switch (*(u32 *) (param_1 + 0xb18)) {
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
    func_02094fe0(8, *(u32 *) (param_1 + 0x14), 0, 0, 1);
}
