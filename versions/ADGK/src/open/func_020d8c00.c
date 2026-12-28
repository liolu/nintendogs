#include "m2c.h"

#include "globals.h"
s32 func_020d63d0(void);
void func_0206aa48(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206a9c0(s32 arg0, s32 arg1);
s32 func_020d6350(void);
s32 func_020d6364(void);
void func_020d8c00(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_020d63d0();

    if (ret == 2) {
        if (arg1 == 0) {
            data_0215db4c[arg0] = 0;
            return;
        }
        data_0215db4c[arg0] = 1;
        func_0206aa48(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_0215db4c[0] = 0;
            return;
        }
        data_0215db4c[0] = 1;
        func_0206a9c0(arg1, arg2);
    }
}
