#include "m2c.h"

#include "globals.h"
s32 func_020843a0(void);
void func_020a063c(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_020a05b4(s32 arg0, s32 arg1);
s32 func_02084320(void);
s32 func_02084334(void);
void func_02086a98(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_020843a0();

    if (ret == 2) {
        if (arg1 == 0) {
            data_0214d16c[arg0] = 0;
            return;
        }
        data_0214d16c[arg0] = 1;
        func_020a063c(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_0214d16c[0] = 0;
            return;
        }
        data_0214d16c[0] = 1;
        func_020a05b4(arg1, arg2);
    }
}
