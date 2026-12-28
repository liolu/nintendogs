#include "m2c.h"
M2C_UNK func_02002dec();
M2C_UNK func_02002de4();
M2C_UNK func_020904d8();
M2C_UNK func_020904ac();
M2C_UNK func_02002f5c();
M2C_UNK func_02002dfc();
M2C_UNK func_0208fa20();
M2C_UNK func_0208f98c();
M2C_UNK func_0208f8e0();
extern M2C_UNK func_0208cf74;

s32 func_020a15e8(s32 arg0) {
    u8 sp4[32];
    s32 h;
    s32 ret;
    s32 again;
    s32 v;

    ret   = 0;
    again = 1;
    h     = func_02002de4(func_02002dec());
    if (arg0 != 0) {
        func_020904d8(h);
    }
    if (arg0 != 0) {
        func_020904ac();
        func_02002f5c(sp4, &func_0208cf74);
        func_02002dfc(sp4, 0);
    }
    do {
        func_0208fa20();
        func_02002f5c(sp4, &func_0208cf74);
        v = func_02002dfc(sp4, 0);
        if (v == 0x17) {
            func_0208f98c();
            func_02002f5c(sp4, &func_0208cf74);
            v = func_02002dfc(sp4, 0);
        } else {
            again = 0;
            if (v != 1) {
                ret = 1;
            }
        }
    } while (again != 0);
    if (arg0 != 0) {
        func_0208f8e0();
    }
    return ret;
}
