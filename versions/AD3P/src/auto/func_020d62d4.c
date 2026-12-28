/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02064fb0(M2C_UNK);
M2C_UNK func_0208112c(void);
void func_02081140(M2C_UNK);
M2C_UNK func_020d6acc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);

s32 func_020d62d4(s32 arg0, s32 arg1) {
    s32 temp_r4;

    temp_r4 = func_0208112c();
    if (func_020d6acc((s32) &data_02144858, (s32) func_02064fb0, arg0, arg1) != 0) {
        data_02159344 = 0;
        data_02159338 = 0;
        func_02081140(temp_r4);
        return 1;
    }
    func_02081140(temp_r4);
    return 0;
}
