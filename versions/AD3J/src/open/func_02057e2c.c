#include "m2c.h"
void func_02047c30(s32, s32);
s32 func_02041a0c(s32);
s32 func_02057e2c(s32 arg0) {
    switch (func_02041a0c(arg0)) {
        case 0:
            func_02047c30(arg0, 0x26C);
            return 1;
        case 1:
            func_02047c30(arg0, 0x26D);
            return 1;
        case 2:
            func_02047c30(arg0, 0x26E);
            return 1;
        case 3:
            func_02047c30(arg0, 0x26F);
            return 1;
    }
    return 0;
}
