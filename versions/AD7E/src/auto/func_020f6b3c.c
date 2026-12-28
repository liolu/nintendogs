/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020ef514(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020ef5e8(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_020ef63c(s32, u16, s32);               /* extern */

void func_020f6b3c(void) {
    s32 var_r5;
    s32 var_r5_2;

    if (((s32) (*(u16 *) 0x04000304 & 0x8000) >> 0xF) == 0) {
        func_020ef5e8(0, &data_021481ac, 0);
        func_020ef5e8(0, &data_021481b4, 0);
        func_020ef514(0, &data_021481ac, 1);
        func_020ef514(0, &data_021481b4, 0);
        var_r5 = 0;
        do {
            func_020ef63c(0, (u16) (var_r5 + 2), 0);
            var_r5 += 1;
        } while (var_r5 < 0xA);
        func_020ef63c(0, 0xCU, 0);
        func_020ef63c(0, 0xDU, 0);
        return;
    }
    func_020ef5e8(0, &data_021481ac, 1);
    func_020ef5e8(0, &data_021481b4, 1);
    func_020ef514(0, &data_021481ac, 1);
    func_020ef514(0, &data_021481b4, 0);
    var_r5_2 = 0;
    do {
        func_020ef63c(0, (u16) (var_r5_2 + 2), 0);
        var_r5_2 += 1;
    } while (var_r5_2 < 0xA);
    func_020ef63c(0, 0xCU, 0);
    func_020ef63c(0, 0xDU, 0);
}
