/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_02080b08(void);
void func_02080b1c(M2C_UNK);

s32 func_02089e78(s32 arg0) {
    s32 temp_r0;
    s32 var_r4;

    temp_r0 = func_02080b08();
    if ((u32) arg0 > (u32) data_02156180) {
        if ((u32) (arg0 - data_02156180) < 0x80000000U) {
            var_r4 = 0;
        } else {
            var_r4 = 1;
        }
    } else if ((u32) (data_02156180 - arg0) < 0x80000000U) {
        var_r4 = 1;
    } else {
        var_r4 = 0;
    }
    func_02080b1c(temp_r0);
    return var_r4;
}
