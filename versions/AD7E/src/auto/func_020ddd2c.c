/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020de210(void);
void func_020de690(M2C_UNK, M2C_UNK);

void func_020ddd2c(void) {
    s32 temp_r0;

    temp_r0 = func_020de210();
    if (temp_r0 < 0) {
        return;
    }
    func_020de690(temp_r0, 0);
}
