#include "m2c.h"

#include "globals.h"
s32 func_020d5304(void);
s32 func_020d5384(void);
s32 func_020d5318(void);
void func_0206fa14(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206f98c(s32 arg0, s32 arg1);
s32 func_020d7da0(void) {
    if (func_020d5304() != 0) {
        return 5;
    }
    switch (func_020d5384()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_020d5318() != 0) {
                return (((s32 *) data_0215aba0)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
