#include "m2c.h"

#include "globals.h"
s32 func_020aa26c(void);
void func_0206f9e8(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206f960(s32 arg0, s32 arg1);
s32 func_020aa1ec(void);
s32 func_020aa200(void);
void func_020aca9c(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_020aa26c();

    if (ret == 2) {
        if (arg1 == 0) {
            data_021588ac[arg0] = 0;
            return;
        }
        data_021588ac[arg0] = 1;
        func_0206f9e8(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_021588ac[0] = 0;
            return;
        }
        data_021588ac[0] = 1;
        func_0206f960(arg1, arg2);
    }
}
