#include "m2c.h"

#include "globals.h"
s32 func_0211bf90(void);
s32 func_0211c010(void);
s32 func_0211bfa4(void);
void func_0206ec80(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206ebf8(s32 arg0, s32 arg1);
s32 func_0211e8f8(void) {
    if (func_0211bf90() != 0) {
        return 5;
    }
    switch (func_0211c010()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_0211bfa4() != 0) {
                return (((s32 *) data_021563c0)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
