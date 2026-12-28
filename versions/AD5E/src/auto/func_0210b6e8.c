/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0210bbcc(void);
void func_0210c04c(M2C_UNK, M2C_UNK);

void func_0210b6e8(void) {
    s32 temp_r0;

    temp_r0 = func_0210bbcc();
    if (temp_r0 < 0) {
        return;
    }
    func_0210c04c(temp_r0, 0);
}
