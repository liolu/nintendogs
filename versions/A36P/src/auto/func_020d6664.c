/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_02080b08();                                /* extern */
M2C_UNK func_02080b1c(s32);                         /* extern */
s32 func_020d6a60(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_02064da4;

s32 func_020d6664(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    if (func_020d6a60(&data_02144944, &func_02064da4, arg0, arg1) != 0) {
        data_021594e0 = 0;
        data_021594d4 = 0;
        func_02080b1c(temp_r4);
        return 1;
    }
    func_02080b1c(temp_r4);
    return 0;
}
