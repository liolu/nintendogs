/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020819c0(M2C_UNK, M2C_UNK, M2C_UNK);

void func_020ada34(s32 arg0) {
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;

    if (data_0215ba70 != NULL) {
        var_r0 = *data_0215ba70;
    } else {
        var_r0 = 0;
    }
    func_020819c0(var_r0, 0x3A, arg0 + 0xBC);
    if (data_0215ba70 != NULL) {
        var_r0_2 = *data_0215ba70;
    } else {
        var_r0_2 = 0;
    }
    func_020819c0(var_r0_2, 0x3B, arg0 + 0xBC);
    if (data_0215ba70 != NULL) {
        var_r0_3 = *data_0215ba70;
    } else {
        var_r0_3 = 0;
    }
    func_020819c0(var_r0_3, 0x3C, arg0 + 0xBC);
}
