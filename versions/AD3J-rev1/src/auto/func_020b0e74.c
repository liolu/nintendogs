#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020b0e74(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (*((s32 *) data_02153894) == arg0) {
        var_r2 = 1;
    }
    return var_r2;
}
