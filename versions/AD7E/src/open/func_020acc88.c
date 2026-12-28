#include "m2c.h"

#include "globals.h"
s32 func_020aa1ec(void);
s32 func_020aa26c(void);
s32 func_020aa200(void);
void func_0206f9e8(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206f960(s32 arg0, s32 arg1);
s32 func_020acc88(void) {
    if (func_020aa1ec() != 0) {
        return 5;
    }
    switch (func_020aa26c()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_020aa200() != 0) {
                return (((s32 *) data_021588a0)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
