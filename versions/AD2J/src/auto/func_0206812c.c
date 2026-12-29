#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020685bc(M2C_UNK);

void func_0206812c(s32 arg0) {
    s32 var_r3;

    data_0214a6f0 = 0;
    var_r3        = 3;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r3 = 0;
            break;
        case 1:
            var_r3 = 1;
            break;
        case 2:
            var_r3 = 2;
            break;
        case 3:
            data_0214a6f0 = 1;
            break;
    }
    func_020685bc(var_r3);
}
