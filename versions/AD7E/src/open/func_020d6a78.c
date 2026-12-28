#include "m2c.h"
M2C_UNK func_02002ed0();
M2C_UNK func_02002ec8();
M2C_UNK func_020c5728();
M2C_UNK func_020c56fc();
M2C_UNK func_02003040();
M2C_UNK func_02002ee0();
M2C_UNK func_020c4c70();
M2C_UNK func_020c4bdc();
M2C_UNK func_020c4b30();
extern M2C_UNK func_020c20c0;

s32 func_020d6a78(s32 arg0) {
    u8 sp4[32];
    s32 h;
    s32 ret;
    s32 again;
    s32 v;

    ret   = 0;
    again = 1;
    h     = func_02002ec8(func_02002ed0());
    if (arg0 != 0) {
        func_020c5728(h);
    }
    if (arg0 != 0) {
        func_020c56fc();
        func_02003040(sp4, &func_020c20c0);
        func_02002ee0(sp4, 0);
    }
    do {
        func_020c4c70();
        func_02003040(sp4, &func_020c20c0);
        v = func_02002ee0(sp4, 0);
        if (v == 0x17) {
            func_020c4bdc();
            func_02003040(sp4, &func_020c20c0);
            v = func_02002ee0(sp4, 0);
        } else {
            again = 0;
            if (v != 1) {
                ret = 1;
            }
        }
    } while (again != 0);
    if (arg0 != 0) {
        func_020c4b30();
    }
    return ret;
}
