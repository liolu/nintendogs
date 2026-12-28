/* compiler: 1.2/sp2p3  */
#include "m2c.h"

M2C_UNK func_02006740(u16);                         /* extern */

void func_020c4254(void) {
    u16 var_r4;

    var_r4 = 0;
    do {
        func_02006740(var_r4);
        var_r4 += 1;
    } while ((u32) var_r4 < 0x14U);
}
