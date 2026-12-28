/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064a4c(M2C_UNK *, M2C_UNK, M2C_UNK);     /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */

s32 func_0211d3b0(M2C_UNK arg0, M2C_UNK arg1, u16 *arg2) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if ((data_02154b6c == 1) || (data_02154b5c == 1)) {
        *arg2 = 0x17;
        return 0;
    }
    *arg2 = func_02064a4c(&data_02154ca0, arg0, arg1);
    if (*arg2 == 2) {
        data_02154b6c = 1;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
