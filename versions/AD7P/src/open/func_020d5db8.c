#include "m2c.h"

#include "globals.h"
u16 func_020643a4();                                /* extern */
s32 func_02064fd0(M2C_UNK);                         /* extern */
s32 func_02065018(M2C_UNK);                         /* extern */
s32 func_02065108(M2C_UNK);                         /* extern */
void func_020d5f14(s32);
void func_020d5f48(s32);
void func_020d5f7c(s32);
s32 func_020d5db8(void) {
    if (data_02159bd0 != 0) {
        data_02159bc4 = 1;
    }
    if (data_02159bd4 == 1) {
        return 0;
    }
    switch (data_02159bd0) {
        case 0:
            return 1;
        case 1:
            if (func_020643a4() == 0) {
                data_02159bc4 = 0;
                data_02159bd4 = 0;
                data_02159bd0 = 0;
                return 1;
            }
            break;
        case 2:
            if (func_02065108((s32) func_020d5f14) == 2) {
                data_02159bd4 = 1;
                return 1;
            }
            break;
        case 3:
            if (func_02064fd0((s32) func_020d5f7c) == 2) {
                data_02159bd4 = 1;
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
            if (func_02065018((s32) func_020d5f48) == 2) {
                data_02159bd4 = 1;
                return 1;
            }
            break;
    }
    return 0;
}
