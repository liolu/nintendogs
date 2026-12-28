/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020eed08(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020eedd0(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020eee24(s32, u16, s32);               /* extern */

void func_020f0c30(void) {
    s32 var_r5;

    func_020eedd0(0, &data_02143bf0, 1);
    func_020eedd0(0, &data_02143bfc, 1);
    func_020eed08(0, &data_02143bf0, 1);
    func_020eed08(0, &data_02143bfc, 0);
    var_r5 = 0;
    do {
        func_020eee24(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_020eee24(0, 0xEU, 0);
}
