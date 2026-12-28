/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0205f26c(void);
M2C_UNK func_0205f288(void);
M2C_UNK func_0207c414(void);
void func_0207c428(M2C_UNK);

s32 func_0205fafc(s32 arg0) {
    s32 temp_r0;
    s32 temp_r5;

    temp_r5 = func_0207c414();
    temp_r0 = func_0205f26c();
    if (temp_r0 != 0) {
        func_0207c428(temp_r5);
        return temp_r0;
    }
    M2C_FIELD((void *) func_0205f288(), s32 *, 0xc0) = arg0;
    func_0207c428(temp_r5);
    return 0;
}
