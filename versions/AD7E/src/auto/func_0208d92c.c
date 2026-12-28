#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0208ddc4(M2C_UNK);

void func_0208d92c(s32 arg0) {
    s32 var_r3;

    data_021567d0 = 0;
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
            data_021567d0 = 1;
            break;
    }
    func_0208ddc4(var_r3);
}
