/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_0203ec0c(void *, s32);
s32 func_02041a0c(void *);
void func_02047c30(void *, s32);

void func_ov002_02179a98(void *arg0) {
    u16 t;
    s32 s;

    if (func_0203ec0c(arg0, 0x32) == 0) {
        return;
    }
    t = *data_021554b0;
    if (t == 1 || t == 4) {
        func_02047c30(arg0, 0x3AB);
        return;
    }
    s = func_02041a0c(arg0);
    switch (s) {
        case 0:
            func_02047c30(arg0, 0x3AB);
            break;
        case 1:
            func_02047c30(arg0, 0x3AD);
            break;
        case 2:
            func_02047c30(arg0, 0x3AE);
            break;
        case 3:
            func_02047c30(arg0, 0x3AF);
            break;
        default:
            break;
    }
}
