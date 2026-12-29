#include "m2c.h"

#include "globals.h"
u16 func_020950d0();                                /* extern */
s32 func_02095c34(M2C_UNK);                         /* extern */
s32 func_02095c7c(M2C_UNK);                         /* extern */
s32 func_02095d6c(M2C_UNK);                         /* extern */
void func_02084c9c(s32);
void func_02084cd0(s32);
void func_02084d04(s32);
s32 func_02084b40(void) {
    if (data_0214b710 != 0) {
        data_0214b704 = 1;
    }
    if (data_0214b714 == 1) {
        return 0;
    }
    switch (data_0214b710) {
        case 0:
            return 1;
        case 1:
            if (func_020950d0() == 0) {
                data_0214b704 = 0;
                data_0214b714 = 0;
                data_0214b710 = 0;
                return 1;
            }
            break;
        case 2:
            if (func_02095d6c((s32) func_02084c9c) == 2) {
                data_0214b714 = 1;
                return 1;
            }
            break;
        case 3:
            if (func_02095c34((s32) func_02084d04) == 2) {
                data_0214b714 = 1;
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
            if (func_02095c7c((s32) func_02084cd0) == 2) {
                data_0214b714 = 1;
                return 1;
            }
            break;
    }
    return 0;
}
