/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02060078(M2C_UNK);
M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);
M2C_UNK func_020d7b18(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020d7320(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0207c414();
    if (func_020d7b18((s32) &data_02146b88, (s32) func_02060078, arg0, arg1) != 0) {
        data_0215caf0 = 0;
        data_0215cae4 = 0;
        func_0207c428(temp_r4);
        return 1;
    }
    func_0207c428(temp_r4);
    return 0;
}
