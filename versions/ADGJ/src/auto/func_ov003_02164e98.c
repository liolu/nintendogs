/* compiler: 1.2/base */
/* compiler: 1.2/base */
/* func_ov004_0216a484 from chasmlol/nintendogs-decomp (demoport.py) */
#include "ctx.h"

extern u32 *data_0214a674;
extern u32 func_02039230(int);
extern void func_ov003_02166044(int, u32);
extern void func_02047c30(int, int);

void func_ov003_02164e98(int param_1) {
    u16 uVar4;
    u32 seed;

    func_ov003_02166044(param_1, func_02039230(param_1));
    if (*(u16 *) (param_1 + 0x10a) <= 200) {
        return;
    }
    if (*(s32 *) (param_1 + 0x4ac) >= 2) {
        seed           = *data_0214a674 * 0x10dcd + 1;
        uVar4          = (u16) ((((u32) (u16) seed) * 3) >> 16);
        *data_0214a674 = seed;
        switch (uVar4) {
            case 0:
                func_02047c30(param_1, 0x4cb);
                break;
            case 1:
                func_02047c30(param_1, 0x4cc);
                break;
            case 2:
                func_02047c30(param_1, 0x4cd);
                break;
        }
        return;
    }
    seed           = *data_0214a674 * 0x10dcd + 1;
    *data_0214a674 = seed;
    uVar4          = (u16) (((u32) (seed << 16)) >> 31);
    switch (uVar4) {
        case 0:
            func_02047c30(param_1, 0x4cc);
            break;
        case 1:
            func_02047c30(param_1, 0x4cd);
            break;
    }
}
