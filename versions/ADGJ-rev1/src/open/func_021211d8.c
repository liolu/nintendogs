#include "m2c.h"

#include "globals.h"
s32 func_0211e874(void);
s32 func_0211e8f4(void);
s32 func_0211e888(void);
void func_02070a24(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0207099c(s32 arg0, s32 arg1);
s32 func_021211d8(void) {
    if (func_0211e874() != 0) {
        return 5;
    }
    switch (func_0211e8f4()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_0211e888() != 0) {
                return (((s32 *) data_02157b60)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
