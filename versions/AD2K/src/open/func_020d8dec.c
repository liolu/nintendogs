#include "m2c.h"

#include "globals.h"
s32 func_020d6350(void);
s32 func_020d63d0(void);
s32 func_020d6364(void);
void func_0206aa48(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206a9c0(s32 arg0, s32 arg1);
s32 func_020d8dec(void) {
    if (func_020d6350() != 0) {
        return 5;
    }
    switch (func_020d63d0()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_020d6364() != 0) {
                return (((s32 *) data_0215db40)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
