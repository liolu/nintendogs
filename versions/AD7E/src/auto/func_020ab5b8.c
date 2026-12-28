/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0208134c();                                /* extern */
M2C_UNK func_02081360(s32);                         /* extern */
s32 func_020ab9b4(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_02064e0c;

s32 func_020ab5b8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if (func_020ab9b4(&data_02141278, &func_02064e0c, arg0, arg1) != 0) {
        data_02157838 = 0;
        data_0215782c = 0;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
