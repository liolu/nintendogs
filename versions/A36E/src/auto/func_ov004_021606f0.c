#include "engine.h"
#include "m2c.h"

extern s32 data_ov004_0216c300;

s32 func_ov004_021606f0(void) {
    if (data_ov004_0216c300 != 0) {
        return 1;
    }
    return 0;
}
