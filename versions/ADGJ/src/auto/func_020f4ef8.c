/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020f2f78(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020f3048(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020f309c(s32, u16, s32);               /* extern */

void func_020f4ef8(void) {
    s32 var_r5;

    func_020f3048(0, &data_02142120, 1);
    func_020f3048(0, &data_0214212c, 1);
    func_020f2f78(0, &data_02142120, 1);
    func_020f2f78(0, &data_0214212c, 0);
    var_r5 = 0;
    do {
        func_020f309c(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_020f309c(0, 0xEU, 0);
}
