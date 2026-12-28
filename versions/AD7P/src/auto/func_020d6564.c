/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02065018(M2C_UNK);
M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);
M2C_UNK func_020d6d5c(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020d6564(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if (func_020d6d5c((s32) &data_021450ec, (s32) func_02065018, arg0, arg1) != 0) {
        data_02159bc8 = 0;
        data_02159bbc = 0;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
