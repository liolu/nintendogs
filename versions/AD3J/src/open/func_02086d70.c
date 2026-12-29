#include "m2c.h"

#include "globals.h"
s32 func_02084320(void);
s32 func_020843a0(void);
s32 func_02084334(void);
void func_020a063c(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_020a05b4(s32 arg0, s32 arg1);
s32 func_02086d70(void) {
    if (func_02084320() != 0) {
        return 5;
    }
    switch (func_020843a0()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_02084334() != 0) {
                return (((s32 *) data_0214d160)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
