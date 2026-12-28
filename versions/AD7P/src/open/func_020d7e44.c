#include "m2c.h"

#include "globals.h"
s32 func_020d5614(void);
void func_0206f9e8(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206f960(s32 arg0, s32 arg1);
s32 func_020d5594(void);
s32 func_020d55a8(void);
void func_020d7e44(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_020d5614();

    if (ret == 2) {
        if (arg1 == 0) {
            data_0215ac2c[arg0] = 0;
            return;
        }
        data_0215ac2c[arg0] = 1;
        func_0206f9e8(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_0215ac2c[0] = 0;
            return;
        }
        data_0215ac2c[0] = 1;
        func_0206f960(arg1, arg2);
    }
}
