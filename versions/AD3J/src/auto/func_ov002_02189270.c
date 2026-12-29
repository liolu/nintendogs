/* compiler: 1.2/sp2p3 */
#include "m2c.h"

u32 func_02041954(void);
void func_02047c30(void *arg0, s32 arg1);

s32 func_ov002_02189270(void *arg0) {
    u32 t;

    t = func_02041954();
    switch (t) {
        case 0:
            func_02047c30(arg0, 0x30A);
            return 1;
        case 1:
            func_02047c30(arg0, 0x30C);
            return 1;
        case 2:
            func_02047c30(arg0, 0x30D);
            return 1;
        case 3:
            func_02047c30(arg0, 0x30E);
            return 1;
        default:
            return 0;
    }
}
