/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064334();                                /* extern */
s32 func_02080b08();                                /* extern */
M2C_UNK func_02080b1c(s32);                         /* extern */

s32 func_020d6b10(u16 *arg0) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    if ((data_021594ec == 1) || (data_021594dc == 1)) {
        *arg0 = 0x17;
        return 0;
    }
    *arg0 = func_02064334();
    if (*arg0 == 0) {
        data_021594e8 = 0;
        func_02080b1c(temp_r4);
        return 1;
    }
    func_02080b1c(temp_r4);
    return 0;
}
