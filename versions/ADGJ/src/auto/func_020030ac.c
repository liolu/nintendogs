/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020b0794(M2C_UNK);
M2C_UNK func_020b07a8(M2C_UNK);

void func_020030ac(void) {
    s32 var_r4;

    var_r4 = 0;
    do {
        func_020b0794(var_r4);
        func_020b07a8(var_r4);
        var_r4 += 1;
    } while (var_r4 < 9);
}
