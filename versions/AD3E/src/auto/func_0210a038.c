/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02102aec(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02102bc0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02102c14(s32, u16, s32);               /* extern */

void func_0210a038(void) {
    s32 var_r5;

    func_02102bc0(0, &data_02147918, 1);
    func_02102bc0(0, &data_02147920, 1);
    func_02102aec(0, &data_02147918, 1);
    func_02102aec(0, &data_02147920, 0);
    var_r5 = 0;
    do {
        func_02102c14(0, (u16) (var_r5 + 2), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_02102c14(0, 0xCU, 0);
    func_02102c14(0, 0xDU, 0);
}
