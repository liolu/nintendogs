#include "m2c.h"
extern M2C_UNK data_0215638c[];
s32 func_02080110(void) {
    s32 i;

    for (i = 0; i < 16; i++) {
        if (data_0215638c[i + 5] == 0) {
            return i;
        }
    }
    return -1;
}
