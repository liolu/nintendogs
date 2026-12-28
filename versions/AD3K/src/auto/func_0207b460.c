/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207b358(void);
M2C_UNK func_0207b38c(void);
M2C_UNK func_0207b4d8(void);

s32 func_0207b460(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_02140aa0 == -1) {
        temp_r4 = func_0207b38c();
        if (func_0207b4d8() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_0207b358() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_02140aa0 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_02140aa0;
}
