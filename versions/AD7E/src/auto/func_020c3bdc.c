#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020c3bdc(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_02144b6c;
            break;
        case 1:
            var_r1 = &data_02144b74;
            break;
        case 2:
            var_r1 = &data_02144b7c;
            break;
        case 3:
            var_r1 = &data_02144b84;
            break;
        case 4:
            var_r1 = &data_02144b8c;
            break;
        case 5:
            var_r1 = &data_02144b94;
            break;
    }
    return (s32) var_r1;
}
