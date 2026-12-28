/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);

s32 func_02002e74(void) {
    s32 temp_r0;

    temp_r0 = func_0207c414();
    if (data_02151e34 != 0) {
        func_0207c428(temp_r0);
        return 0;
    }
    data_02151e34 = 1;
    func_0207c428(temp_r0);
    return 1;
}
