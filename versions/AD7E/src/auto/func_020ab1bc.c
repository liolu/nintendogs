/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02065018(M2C_UNK);
M2C_UNK func_0208134c(void);
void func_02081360(M2C_UNK);
M2C_UNK func_020ab9b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020ab1bc(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208134c();
    if (func_020ab9b4((s32) &data_02141260, (s32) func_02065018, arg0, arg1) != 0) {
        data_02157838 = 0;
        data_0215782c = 0;
        func_02081360(temp_r4);
        return 1;
    }
    func_02081360(temp_r4);
    return 0;
}
