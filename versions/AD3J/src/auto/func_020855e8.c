/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_020b0e80();                                /* extern */
M2C_UNK func_020b0e94(s32);                         /* extern */
s32 func_020859b4(M2C_UNK *, M2C_UNK *, M2C_UNK, M2C_UNK); /* extern */
extern M2C_UNK func_02095a94;

s32 func_020855e8(M2C_UNK arg0, M2C_UNK arg1) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if (func_020859b4(&data_0213be50, &func_02095a94, arg0, arg1) != 0) {
        data_0214b708 = 0;
        data_0214b6fc = 0;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
