#include "m2c.h"

#include "globals.h"
u16 func_02063e38();                                /* extern */
s32 func_020649c4(M2C_UNK);                         /* extern */
s32 func_02064a0c(M2C_UNK);                         /* extern */
s32 func_02064afc(M2C_UNK);                         /* extern */
void func_0211c90c(s32);
void func_0211c940(s32);
void func_0211c974(s32);
s32 func_0211c7b0(void) {
    if (data_02154b68 != 0) {
        data_02154b5c = 1;
    }
    if (data_02154b6c == 1) {
        return 0;
    }
    switch (data_02154b68) {
        case 0:
            return 1;
        case 1:
            if (func_02063e38() == 0) {
                data_02154b5c = 0;
                data_02154b6c = 0;
                data_02154b68 = 0;
                return 1;
            }
            break;
        case 2:
            if (func_02064afc((s32) func_0211c90c) == 2) {
                data_02154b6c = 1;
                return 1;
            }
            break;
        case 3:
            if (func_020649c4((s32) func_0211c974) == 2) {
                data_02154b6c = 1;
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
            if (func_02064a0c((s32) func_0211c940) == 2) {
                data_02154b6c = 1;
                return 1;
            }
            break;
    }
    return 0;
}
