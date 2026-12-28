#include "m2c.h"

#include "globals.h"
u16 func_0205f404();                                /* extern */
s32 func_02060030(M2C_UNK);                         /* extern */
s32 func_02060078(M2C_UNK);                         /* extern */
s32 func_02060168(M2C_UNK);                         /* extern */
void func_020d6cd0(s32);
void func_020d6d04(s32);
void func_020d6d38(s32);
s32 func_020d6b74(void) {
    if (data_0215caf8 != 0) {
        data_0215caec = 1;
    }
    if (data_0215cafc == 1) {
        return 0;
    }
    switch (data_0215caf8) {
        case 0:
            return 1;
        case 1:
            if (func_0205f404() == 0) {
                data_0215caec = 0;
                data_0215cafc = 0;
                data_0215caf8 = 0;
                return 1;
            }
            break;
        case 2:
            if (func_02060168((s32) func_020d6cd0) == 2) {
                data_0215cafc = 1;
                return 1;
            }
            break;
        case 3:
            if (func_02060030((s32) func_020d6d38) == 2) {
                data_0215cafc = 1;
                return 1;
            }
            break;
        case 4:
        case 5:
        case 6:
        case 7:
        case 8:
        case 9:
        case 10:
        case 11:
            if (func_02060078((s32) func_020d6d04) == 2) {
                data_0215cafc = 1;
                return 1;
            }
            break;
    }
    return 0;
}
