#include "m2c.h"

#include "globals.h"
u16 func_020654b8();                                /* extern */
s32 func_0206601c(M2C_UNK);                         /* extern */
s32 func_02066064(M2C_UNK);                         /* extern */
s32 func_02066154(M2C_UNK);                         /* extern */
void func_0211f1e8(s32);
void func_0211f21c(s32);
void func_0211f250(s32);
s32 func_0211f08c(void) {
    if (data_02156100 != 0) {
        data_021560f4 = 1;
    }
    if (data_02156104 == 1) {
        return 0;
    }
    switch (data_02156100) {
        case 0:
            return 1;
        case 1:
            if (func_020654b8() == 0) {
                data_021560f4 = 0;
                data_02156104 = 0;
                data_02156100 = 0;
                return 1;
            }
            break;
        case 2:
            if (func_02066154((s32) func_0211f1e8) == 2) {
                data_02156104 = 1;
                return 1;
            }
            break;
        case 3:
            if (func_0206601c((s32) func_0211f250) == 2) {
                data_02156104 = 1;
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
            if (func_02066064((s32) func_0211f21c) == 2) {
                data_02156104 = 1;
                return 1;
            }
            break;
    }
    return 0;
}
