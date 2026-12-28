/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064334();                                /* extern */
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */

s32 func_020d6b7c(u16 *arg0) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg0 = 0x17;
        return 0;
    }
    *arg0 = func_02064334();
    if (*arg0 == 0) {
        data_0215934c = 0;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
