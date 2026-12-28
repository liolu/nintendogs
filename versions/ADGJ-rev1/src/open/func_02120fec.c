#include "m2c.h"

#include "globals.h"
s32 func_0211e8f4(void);
void func_02070a24(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0207099c(s32 arg0, s32 arg1);
s32 func_0211e874(void);
s32 func_0211e888(void);
void func_02120fec(s32 arg0, s32 arg1, s32 arg2) {
    s32 ret = func_0211e8f4();

    if (ret == 2) {
        if (arg1 == 0) {
            data_02157b6c[arg0] = 0;
            return;
        }
        data_02157b6c[arg0] = 1;
        func_02070a24(arg1, arg2, arg0);
        return;
    } else if (ret == 3) {
        if (arg1 == 0) {
            data_02157b6c[0] = 0;
            return;
        }
        data_02157b6c[0] = 1;
        func_0207099c(arg1, arg2);
    }
}
