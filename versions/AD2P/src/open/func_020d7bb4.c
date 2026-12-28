#include "m2c.h"

#include "globals.h"
s32 func_020d5384(void);
void func_0206fa14(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206f98c(s32 arg0, s32 arg1);
s32 func_020d5304(void);
s32 func_020d5318(void);
void func_020d7bb4(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_020d5384();

    if (ret == 2) {
        if (arg1 == 0) {
            data_0215abac[arg0] = 0;
            return;
        }
        data_0215abac[arg0] = 1;
        func_0206fa14(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_0215abac[0] = 0;
            return;
        }
        data_0215abac[0] = 1;
        func_0206f98c(arg1, arg2);
    }
}
