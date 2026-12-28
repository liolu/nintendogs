/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02112d7c(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112e50(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112ea4(s32, u16, s32);               /* extern */

void func_0211a3a4(void) {
    s32 var_r5;
    s32 var_r5_2;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        func_02112e50(0, &data_0214b220, 0);
        func_02112e50(0, &data_0214b228, 0);
        func_02112d7c(0, &data_0214b220, 1);
        func_02112d7c(0, &data_0214b228, 0);
        var_r5 = 0;
        do {
            func_02112ea4(0, (u16) (var_r5 + 2), 0);
            var_r5 += 1;
        } while (var_r5 < 0xA);
        func_02112ea4(0, 0xCU, 0);
        func_02112ea4(0, 0xDU, 0);
        return;
    }
    func_02112e50(0, &data_0214b220, 1);
    func_02112e50(0, &data_0214b228, 1);
    func_02112d7c(0, &data_0214b220, 1);
    func_02112d7c(0, &data_0214b228, 0);
    var_r5_2 = 0;
    do {
        func_02112ea4(0, (u16) (var_r5_2 + 2), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xA);
    func_02112ea4(0, 0xCU, 0);
    func_02112ea4(0, 0xDU, 0);
}
