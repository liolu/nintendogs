#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_020a7ba4(s32 arg0) {
    M2C_UNK *var_r1;

    var_r1 = NULL;
    switch (arg0) {
        default:
            break;
        case 0:
            var_r1 = &data_02144630;
            break;
        case 1:
            var_r1 = &data_02144638;
            break;
        case 2:
            var_r1 = &data_02144640;
            break;
        case 3:
            var_r1 = &data_02144648;
            break;
        case 4:
            var_r1 = &data_02144650;
            break;
        case 5:
            var_r1 = &data_02144658;
            break;
    }
    return (s32) var_r1;
}
