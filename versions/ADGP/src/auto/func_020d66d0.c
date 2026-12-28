/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_0208112c();                                /* extern */
M2C_UNK func_02081140(s32);                         /* extern */
s32 func_020d6acc(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_02064da4;

s32 func_020d66d0(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if (func_020d6acc(&data_02144870, &func_02064da4, arg0, arg1) != 0) {
        data_02159344 = 0;
        data_02159338 = 0;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
