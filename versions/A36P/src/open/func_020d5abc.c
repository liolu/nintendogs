#include "m2c.h"

#include "globals.h"
u16 func_02064334();                                /* extern */
s32 func_02064f68(M2C_UNK);                         /* extern */
s32 func_02064fb0(M2C_UNK);                         /* extern */
s32 func_020650a0(M2C_UNK);                         /* extern */
void func_020d5c18(s32);
void func_020d5c4c(s32);
void func_020d5c80(s32);
s32 func_020d5abc(void) {
    if (data_021594e8 != 0) {
        data_021594dc = 1;
    }
    if (data_021594ec == 1) {
        return 0;
    }
    switch (data_021594e8) {
        case 0:
            return 1;
        case 1:
            if (func_02064334() == 0) {
                data_021594dc = 0;
                data_021594ec = 0;
                data_021594e8 = 0;
                return 1;
            }
            break;
        case 2:
            if (func_020650a0((s32) func_020d5c18) == 2) {
                data_021594ec = 1;
                return 1;
            }
            break;
        case 3:
            if (func_02064f68((s32) func_020d5c80) == 2) {
                data_021594ec = 1;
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
            if (func_02064fb0((s32) func_020d5c4c) == 2) {
                data_021594ec = 1;
                return 1;
            }
            break;
    }
    return 0;
}
