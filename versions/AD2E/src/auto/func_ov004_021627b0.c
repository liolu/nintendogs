#include "engine.h"
#include "m2c.h"

extern s32 data_ov004_0216e3c0;

s32 func_ov004_021627b0(void) {
    if (data_ov004_0216e3c0 != 0) {
        return 1;
    }
    return 0;
}
