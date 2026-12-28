#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020eb4b4(s32 arg0) {
    s32 var_r2;

    var_r2 = 0;
    if (*((s32 *) data_0215563c) == arg0) {
        var_r2 = 1;
    }
    return var_r2;
}
