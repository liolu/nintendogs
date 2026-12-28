/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02066064(M2C_UNK);
M2C_UNK func_0208120c(void);
void func_02081220(M2C_UNK);
M2C_UNK func_0211ff08(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0211f790(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208120c();
    if (func_0211ff08((s32) &data_0214a494, (s32) func_02066064, arg0, arg1) != 0) {
        data_021560f8 = 0;
        data_021560ec = 0;
        func_02081220(temp_r4);
        return 1;
    }
    func_02081220(temp_r4);
    return 0;
}
