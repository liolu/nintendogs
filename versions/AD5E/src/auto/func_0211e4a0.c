/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0211c4d4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0211c5a8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0211c5fc(s32, u16, s32);               /* extern */

void func_0211e4a0(void) {
    s32 var_r5;

    func_0211c5a8(0, &data_02148fe4, 1);
    func_0211c5a8(0, &data_02148ff0, 1);
    func_0211c4d4(0, &data_02148fe4, 1);
    func_0211c4d4(0, &data_02148ff0, 0);
    var_r5 = 0;
    do {
        func_0211c5fc(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_0211c5fc(0, 0xEU, 0);
}
