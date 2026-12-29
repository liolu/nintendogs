#include "m2c.h"
M2C_UNK func_02002dec();
M2C_UNK func_02002de4();
M2C_UNK func_020cb434();
M2C_UNK func_020cb408();
M2C_UNK func_02002f5c();
M2C_UNK func_02002dfc();
M2C_UNK func_020ca97c();
M2C_UNK func_020ca8e8();
M2C_UNK func_020ca83c();
extern M2C_UNK func_020c7f98;

s32 func_020dc124(s32 arg0) {
    u8 sp4[32];
    s32 h;
    s32 ret;
    s32 again;
    s32 v;

    ret   = 0;
    again = 1;
    h     = func_02002de4(func_02002dec());
    if (arg0 != 0) {
        func_020cb434(h);
    }
    if (arg0 != 0) {
        func_020cb408();
        func_02002f5c(sp4, &func_020c7f98);
        func_02002dfc(sp4, 0);
    }
    do {
        func_020ca97c();
        func_02002f5c(sp4, &func_020c7f98);
        v = func_02002dfc(sp4, 0);
        if (v == 0x17) {
            func_020ca8e8();
            func_02002f5c(sp4, &func_020c7f98);
            v = func_02002dfc(sp4, 0);
        } else {
            again = 0;
            if (v != 1) {
                ret = 1;
            }
        }
    } while (again != 0);
    if (arg0 != 0) {
        func_020ca83c();
    }
    return ret;
}
