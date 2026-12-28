/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_020643a4();                                /* extern */
s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */

s32 func_020aba64(u16 *arg0) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if ((data_02157844 == 1) || (data_02157834 == 1)) {
        *arg0 = 0x17;
        return 0;
    }
    *arg0 = func_020643a4();
    if (*arg0 == 0) {
        data_02157840 = 0;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
