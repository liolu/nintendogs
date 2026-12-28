/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_0205f404();                                /* extern */
s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */

s32 func_020d7bc8(u16 *arg0) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    if ((data_0215cafc == 1) || (data_0215caec == 1)) {
        *arg0 = 0x17;
        return 0;
    }
    *arg0 = func_0205f404();
    if (*arg0 == 0) {
        data_0215caf8 = 0;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
