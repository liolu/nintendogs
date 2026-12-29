/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);

s32 func_02002d8c(void) {
    s32 temp_r0;

    temp_r0 = func_020b0e80();
    if (data_02149554 != 0) {
        func_020b0e94(temp_r0);
        return 0;
    }
    data_02149554 = 1;
    func_020b0e94(temp_r0);
    return 1;
}
