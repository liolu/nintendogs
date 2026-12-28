#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020f7a70(M2C_UNK);

void func_020f75e0(s32 arg0) {
    s32 var_r3;

    data_021550d8 = 0;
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
            data_021550d8 = 1;
            break;
    }
    func_020f7a70(var_r3);
}
