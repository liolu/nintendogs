#include "m2c.h"
M2C_UNK func_02085f8c();
M2C_UNK func_02085f84();
M2C_UNK func_020a96f0();
M2C_UNK func_020a96c4();
M2C_UNK func_020860fc();
M2C_UNK func_02085f9c();
M2C_UNK func_020a8c38();
M2C_UNK func_020a8ba4();
M2C_UNK func_020a8af8();
extern M2C_UNK func_020a6088;

s32 func_020baa40(s32 arg0) {
    u8 sp4[32];
    s32 h;
    s32 ret;
    s32 again;
    s32 v;

    ret   = 0;
    again = 1;
    h     = func_02085f84(func_02085f8c());
    if (arg0 != 0) {
        func_020a96f0(h);
    }
    if (arg0 != 0) {
        func_020a96c4();
        func_020860fc(sp4, &func_020a6088);
        func_02085f9c(sp4, 0);
    }
    do {
        func_020a8c38();
        func_020860fc(sp4, &func_020a6088);
        v = func_02085f9c(sp4, 0);
        if (v == 0x17) {
            func_020a8ba4();
            func_020860fc(sp4, &func_020a6088);
            v = func_02085f9c(sp4, 0);
        } else {
            again = 0;
            if (v != 1) {
                ret = 1;
            }
        }
    } while (again != 0);
    if (arg0 != 0) {
        func_020a8af8();
    }
    return ret;
}
