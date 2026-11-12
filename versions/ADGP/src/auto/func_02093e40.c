#include "engine.h"
#include "m2c.h"

extern s32 data_0212fbe8;
extern void *data_02158e98;

s32 func_02093e40(void) {
    s32 var_r0;

    var_r0 = 0;
    if ((s32) M2C_FIELD(M2C_FIELD(data_02158e98, void **, 0x141C), s32 *, 0x78) < (s32) data_0212fbe8) {
        var_r0 = 1;
    }
    return var_r0;
}
