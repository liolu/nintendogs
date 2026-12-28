/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02112670(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112744(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112798(s32, u16, s32);               /* extern */

void func_02114654(void) {
    s32 var_r5;

    func_02112744(0, &data_02149444, 1);
    func_02112744(0, &data_02149450, 1);
    func_02112670(0, &data_02149444, 1);
    func_02112670(0, &data_02149450, 0);
    var_r5 = 0;
    do {
        func_02112798(0, (u16) (var_r5 + 4), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_02112798(0, 0xEU, 0);
}
