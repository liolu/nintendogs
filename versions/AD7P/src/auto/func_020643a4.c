/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02063d4c();                            /* extern */
s32 func_02064108(M2C_UNK, M2C_UNK);                /* extern */
s32 func_0206420c();                                /* extern */
M2C_UNK func_0206d658(M2C_UNK, M2C_UNK);            /* extern */

s32 func_020643a4(void) {
    s32 temp_r0;

    if (func_0206420c() != 0) {
        return 3;
    }
    temp_r0 = func_02064108(1, 0);
    if (temp_r0 != 0) {
        return temp_r0;
    }
    func_02063d4c();
    func_0206d658(0xA, 0);
    data_021501d8 = 0;
    data_021501d4 = 0;
    return 0;
}
