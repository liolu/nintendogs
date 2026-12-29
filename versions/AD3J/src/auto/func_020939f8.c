/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020b0e80(void);
void func_020b0e94(M2C_UNK);

extern s32 data_0214d784;
extern s32 data_0214d788;
extern s32 data_0214d7a0;

s32 func_020939f8(void) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_020b0e80();
    if (data_0214d788 == 0) {
        var_r4 = data_0214d784;
    } else {
        var_r4 = data_0214d7a0;
    }
    func_020b0e94(temp_r0);
    return var_r4;
}
