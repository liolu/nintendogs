/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02102590(void);
void func_02102a10(M2C_UNK, M2C_UNK);

void func_021020ac(void) {
    s32 temp_r0;

    temp_r0 = func_02102590();
    if (temp_r0 < 0) {
        return;
    }
    func_02102a10(temp_r0, 0);
}
