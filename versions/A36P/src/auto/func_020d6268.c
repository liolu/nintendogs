/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02064fb0(M2C_UNK);
M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);
M2C_UNK func_020d6a60(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020d6268(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_02080b08();
    if (func_020d6a60((s32) &data_0214492c, (s32) func_02064fb0, arg0, arg1) != 0) {
        data_021594e0 = 0;
        data_021594d4 = 0;
        func_02080b1c(temp_r4);
        return 1;
    }
    func_02080b1c(temp_r4);
    return 0;
}
