/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064ff0(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */

s32 func_020d6838(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if ((data_02159350 == 1) || (data_02159340 == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_02064ff0(&data_02159480, arg0, arg1);
    if (*arg2 == 2) {
        data_02159350 = 1;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
