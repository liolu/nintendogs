#include "m2c.h"
M2C_UNK func_02002e50();
M2C_UNK func_02002e48();
M2C_UNK func_020d9a3c();
M2C_UNK func_020d9a10();
M2C_UNK func_02002fc0();
M2C_UNK func_02002e60();
M2C_UNK func_020d8f84();
M2C_UNK func_020d8ef0();
M2C_UNK func_020d8e44();
extern M2C_UNK func_020d63d4;

s32 func_020eacb8(s32 arg0) {
    u8 sp4[32];
    s32 h;
    s32 ret;
    s32 again;
    s32 v;

    ret   = 0;
    again = 1;
    h     = func_02002e48(func_02002e50());
    if (arg0 != 0) {
        func_020d9a3c(h);
    }
    if (arg0 != 0) {
        func_020d9a10();
        func_02002fc0(sp4, &func_020d63d4);
        func_02002e60(sp4, 0);
    }
    do {
        func_020d8f84();
        func_02002fc0(sp4, &func_020d63d4);
        v = func_02002e60(sp4, 0);
        if (v == 0x17) {
            func_020d8ef0();
            func_02002fc0(sp4, &func_020d63d4);
            v = func_02002e60(sp4, 0);
        } else {
            again = 0;
            if (v != 1) {
                ret = 1;
            }
        }
    } while (again != 0);
    if (arg0 != 0) {
        func_020d8e44();
    }
    return ret;
}
