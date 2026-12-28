#include "m2c.h"

#include "globals.h"
s32 func_0211c010(void);
void func_0206ec80(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206ebf8(s32 arg0, s32 arg1);
s32 func_0211bf90(void);
s32 func_0211bfa4(void);
void func_0211e70c(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_0211c010();

    if (ret == 2) {
        if (arg1 == 0) {
            data_021563cc[arg0] = 0;
            return;
        }
        data_021563cc[arg0] = 1;
        func_0206ec80(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_021563cc[0] = 0;
            return;
        }
        data_021563cc[0] = 1;
        func_0206ebf8(arg1, arg2);
    }
}
