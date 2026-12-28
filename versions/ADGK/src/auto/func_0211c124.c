/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02114bc4(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02114c98(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02114cec(s32, u16, s32);               /* extern */

void func_0211c124(void) {
    s32 var_r5;

    func_02114c98(0, &data_0214e144, 1);
    func_02114c98(0, &data_0214e14c, 1);
    func_02114bc4(0, &data_0214e144, 1);
    func_02114bc4(0, &data_0214e14c, 0);
    var_r5 = 0;
    do {
        func_02114cec(0, (u16) (var_r5 + 2), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_02114cec(0, 0xCU, 0);
    func_02114cec(0, 0xDU, 0);
}
