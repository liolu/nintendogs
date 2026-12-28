/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

void func_020027bc(M2C_UNK);

void func_020dfcb8(s32 arg0) {
    s32 var_r4;

    var_r4 = arg0;
    if (data_02145238 == var_r4) {
        return;
    }
    if ((u32) (u8) var_r4 > 3U) {
        var_r4 = 3;
    }
    func_020027bc(var_r4);
    data_02145238 = var_r4;
}
