#include "m2c.h"

#include "globals.h"
s32 func_020d5594(void);
s32 func_020d5614(void);
s32 func_020d55a8(void);
void func_0206f9e8(s32 arg0, s32 arg1, M2C_UNK arg2);
void func_0206f960(s32 arg0, s32 arg1);
s32 func_020d8030(void) {
    if (func_020d5594() != 0) {
        return 5;
    }
    switch (func_020d5614()) {
        case 0:
            return 0;
        case 1:
            return 1;
        case 2:
        case 3:
            if (func_020d55a8() != 0) {
                return (((s32 *) data_0215ac20)[1] == 0) ? 2 : 4;
            }
            return 3;
        case 4:
            return 3;
    }
    return 5;
}
