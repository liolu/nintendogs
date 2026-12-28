/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

u16 func_02064094(M2C_UNK *, M2C_UNK);              /* extern */
s32 func_02080448();                                /* extern */
M2C_UNK func_0208045c(s32);                         /* extern */

s32 func_0211d77c(M2C_UNK arg0, u16 *arg1) {
    s32 temp_r4;

    temp_r4 = func_02080448();
    if ((data_02154b6c == 1) || (data_02154b5c == 1)) {
        *arg1 = 0x17;
        return 0;
    }
    *arg1 = func_02064094(&data_02154ca0, arg0);
    if (*arg1 == 0) {
        data_02154b68 = 1;
        func_0208045c(temp_r4);
        return 1;
    }
    func_0208045c(temp_r4);
    return 0;
}
