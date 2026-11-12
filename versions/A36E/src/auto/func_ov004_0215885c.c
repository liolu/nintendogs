#include "m2c.h"

extern s8 *data_ov004_0216c300;

s32 func_ov004_0215885c(void) {
    if (*data_ov004_0216c300 == 2) {
        return 1;
    }
    return 0;
}
