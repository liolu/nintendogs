/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */
s32 func_020d6d5c(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_02064e0c;

s32 func_020d6960(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if (func_020d6d5c(&data_02145104, &func_02064e0c, arg0, arg1) != 0) {
        data_02159bc8 = 0;
        data_02159bbc = 0;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
