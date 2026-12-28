/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02112540(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112614(M2C_UNK, M2C_UNK *, M2C_UNK); /* extern */
M2C_UNK func_02112668(s32, u16, s32);               /* extern */

void func_02119aec(void) {
    s32 var_r5;

    func_02112614(0, &data_0214a930, 1);
    func_02112614(0, &data_0214a938, 1);
    func_02112540(0, &data_0214a930, 1);
    func_02112540(0, &data_0214a938, 0);
    var_r5 = 0;
    do {
        func_02112668(0, (u16) (var_r5 + 2), 0);
        var_r5 += 1;
    } while (var_r5 < 0xA);
    func_02112668(0, 0xCU, 0);
    func_02112668(0, 0xDU, 0);
}
