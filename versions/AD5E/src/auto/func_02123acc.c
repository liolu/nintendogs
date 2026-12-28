/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0211c4d4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0211c5a8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_0211c5fc(s32, u16, s32);               /* extern */

void func_02123acc(void) {
    s32 var_r5;
    s32 var_r5_2;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        func_0211c5a8(0, &data_0214a5a4, 0);
        func_0211c5a8(0, &data_0214a5ac, 0);
        func_0211c4d4(0, &data_0214a5a4, 1);
        func_0211c4d4(0, &data_0214a5ac, 0);
        var_r5 = 0;
        do {
            func_0211c5fc(0, (u16) (var_r5 + 2), 0);
            var_r5 += 1;
        } while (var_r5 < 0xA);
        func_0211c5fc(0, 0xCU, 0);
        func_0211c5fc(0, 0xDU, 0);
        return;
    }
    func_0211c5a8(0, &data_0214a5a4, 1);
    func_0211c5a8(0, &data_0214a5ac, 1);
    func_0211c4d4(0, &data_0214a5a4, 1);
    func_0211c4d4(0, &data_0214a5ac, 0);
    var_r5_2 = 0;
    do {
        func_0211c5fc(0, (u16) (var_r5_2 + 2), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xA);
    func_0211c5fc(0, 0xCU, 0);
    func_0211c5fc(0, 0xDU, 0);
}
