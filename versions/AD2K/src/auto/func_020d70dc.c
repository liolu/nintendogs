/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_0205ff28(M2C_UNK, M2C_UNK *);              /* extern */
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */

s32 func_020d70dc(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    if ((data_0215cafc == 1) || (data_0215caec == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    *arg1 = func_0205ff28(arg0, &data_0215cb20);
    if (*arg1 == 2) {
        data_0215cafc = 1;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
