/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020359d4(void *, s32);
s32 func_0203eb18(void *);
void func_02047c30(void *, s32);
s32 func_02041a0c(void *);

void func_ov002_021804b0(u8 *arg0) {
    u16 x;
    s32 t;

    if (func_020359d4(arg0, 1) != 0) {
        return;
    }
    if (func_0203eb18(arg0) == 0) {
        return;
    }
    x = *(u16 *) data_021554b0;
    if (x == 1 || x == 4) {
        func_02047c30(arg0, 0x3AB);
        return;
    }
    t = func_02041a0c(arg0);
    switch (t) {
        case 0:
            func_02047c30(arg0, 0x3AB);
            return;
        case 1:
            func_02047c30(arg0, 0x3AD);
            return;
        case 2:
            func_02047c30(arg0, 0x3AE);
            return;
        case 3:
            func_02047c30(arg0, 0x3AF);
            return;
    }
}
