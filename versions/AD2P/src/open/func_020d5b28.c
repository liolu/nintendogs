#include "m2c.h"

#include "globals.h"
u16 func_02064334();                                /* extern */
s32 func_02064f68(M2C_UNK);                         /* extern */
s32 func_02064fb0(M2C_UNK);                         /* extern */
s32 func_020650a0(M2C_UNK);                         /* extern */
void func_020d5c84(s32);
void func_020d5cb8(s32);
void func_020d5cec(s32);
s32 func_020d5b28(void) {
    if (data_0215934c != 0) {
        data_02159340 = 1;
    }
    if (data_02159350 == 1) {
        return 0;
    }
    switch (data_0215934c) {
        case 0:
            return 1;
        case 1:
            if (func_02064334() == 0) {
                data_02159340 = 0;
                data_02159350 = 0;
                data_0215934c = 0;
                return 1;
            }
            break;
        case 2:
            if (func_020650a0((s32) func_020d5c84) == 2) {
                data_02159350 = 1;
                return 1;
            }
            break;
        case 3:
            if (func_02064f68((s32) func_020d5cec) == 2) {
                data_02159350 = 1;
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
            if (func_02064fb0((s32) func_020d5cb8) == 2) {
                data_02159350 = 1;
                return 1;
            }
            break;
    }
    return 0;
}
