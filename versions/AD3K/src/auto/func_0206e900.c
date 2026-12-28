/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02078768(M2C_UNK *, M2C_UNK);          /* extern */
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */

void func_0206e900(M2C_UNK arg0) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    func_02078768(&data_02154bb0, arg0);
    func_0207c428(temp_r4);
}
