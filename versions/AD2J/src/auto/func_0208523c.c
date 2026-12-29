/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02095c7c(M2C_UNK);
M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);
M2C_UNK func_020859b4(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_0208523c(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_020b0e80();
    if (func_020859b4((s32) &data_0213be38, (s32) func_02095c7c, arg0, arg1) != 0) {
        data_0214b708 = 0;
        data_0214b6fc = 0;
        func_020b0e94(temp_r4);
        return 1;
    }
    func_020b0e94(temp_r4);
    return 0;
}
