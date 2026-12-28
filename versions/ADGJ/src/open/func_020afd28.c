#include "m2c.h"
extern M2C_UNK data_021550e8[];
s32 func_020afd28(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (data_021550e8[i + 5] == 0) {
            return i;
        }
    }
    return -1;
}
