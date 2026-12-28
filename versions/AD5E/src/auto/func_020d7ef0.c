#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020d7ef0(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_02144404;
            break;
        case 1:
            var_r1 = &data_0214440c;
            break;
        case 2:
            var_r1 = &data_02144414;
            break;
        case 3:
            var_r1 = &data_0214441c;
            break;
        case 4:
            var_r1 = &data_02144424;
            break;
        case 5:
            var_r1 = &data_0214442c;
            break;
    }
    return (s32) var_r1;
}
