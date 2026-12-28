/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_020802f8(void);
M2C_UNK func_0208032c(void);
M2C_UNK func_02080478(void);

s32 func_02080400(void) {
    s32 temp_r4;
    s32 var_r2;

    if (data_0213f068 == -1) {
        temp_r4 = func_0208032c();
        if (func_02080478() != 0) {
            var_r2 = temp_r4 | 0x10000000;
        } else if (func_020802f8() != 0) {
            var_r2 = temp_r4 | 0x40000000;
        } else if (temp_r4 & 0x01000000) {
            var_r2 = temp_r4 | 0x20000000;
        } else {
            var_r2 = temp_r4 | 0x80000000;
        }
        data_0213f068 = var_r2 | *(u16 *) 0x027FFFFA;
    }
    return data_0213f068;
}
