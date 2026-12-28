/* compiler: 1.2/base */
/* func_020fc1c0 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 data_02158e70;
extern void func_020fc27c(u32, u32, u32, u32);

void func_020fc21c(u32 param_1, u32 param_2, u32 param_3) {
    u32 uVar1 = 0x2e;
    switch (*(u16 *) ((u8 *) &data_02158e70 + 4)) {
        case 0:
            goto dflt;
        case 1:
            goto dflt;
        case 2:
            break;
        case 3:
            break;
        case 4:
            break;
        case 5:
            break;
        default:
            goto dflt;
    }
    uVar1 = 0x2c;
dflt:
    func_020fc27c(param_1, param_2, param_3, uVar1);
}
