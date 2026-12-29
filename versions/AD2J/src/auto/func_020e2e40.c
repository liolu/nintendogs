/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020e331c(void);
void func_020e379c(M2C_UNK, M2C_UNK);

void func_020e2e40(void) {
    s32 temp_r0;

    temp_r0 = func_020e331c();
    if (temp_r0 < 0) {
        return;
    }
    func_020e379c(temp_r0, 0);
}
