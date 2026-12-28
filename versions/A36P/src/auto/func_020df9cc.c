/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_0200274c(M2C_UNK);

void func_020df9cc(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (data_02144a78 == var_r4) {
        return;
    }
    if ((u32) (u8) var_r4 > 3U) {
        var_r4 = 3;
    }
    func_0200274c(var_r4);
    data_02144a78 = var_r4;
}
