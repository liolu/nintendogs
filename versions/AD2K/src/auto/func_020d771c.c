/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0207c414();                                /* extern */
M2C_UNK func_0207c428(s32);                         /* extern */
s32 func_020d7b18(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_0205fe6c;

s32 func_020d771c(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    if (func_020d7b18(&data_02146ba0, &func_0205fe6c, arg0, arg1) != 0) {
        data_0215caf0 = 0;
        data_0215cae4 = 0;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
