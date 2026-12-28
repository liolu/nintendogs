#include "m2c.h"
M2C_UNK func_02002e60();
M2C_UNK func_02002e58();
M2C_UNK func_020a869c();
M2C_UNK func_020a8670();
M2C_UNK func_02002fd0();
M2C_UNK func_02002e70();
M2C_UNK func_020a7be4();
M2C_UNK func_020a7b50();
M2C_UNK func_020a7aa4();
extern M2C_UNK func_020a5034;

s32 func_020b99e4(s32 arg0) {
    u8 sp4[32];
    s32 h;
    s32 ret;
    s32 again;
    s32 v;

    ret   = 0;
    again = 1;
    h     = func_02002e58(func_02002e60());
    if (arg0 != 0) {
        func_020a869c(h);
    }
    if (arg0 != 0) {
        func_020a8670();
        func_02002fd0(sp4, &func_020a5034);
        func_02002e70(sp4, 0);
    }
    do {
        func_020a7be4();
        func_02002fd0(sp4, &func_020a5034);
        v = func_02002e70(sp4, 0);
        if (v == 0x17) {
            func_020a7b50();
            func_02002fd0(sp4, &func_020a5034);
            v = func_02002e70(sp4, 0);
        } else {
            again = 0;
            if (v != 1) {
                ret = 1;
            }
        }
    } while (again != 0);
    if (arg0 != 0) {
        func_020a7aa4();
    }
    return ret;
}
