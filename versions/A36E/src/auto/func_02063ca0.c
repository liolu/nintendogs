#include "m2c.h"

extern u16 data_0214be50;

s32 func_02063ca0(void) {
    if (data_0214be50 != 0) {
        return 0;
    }
    return 3;
}
