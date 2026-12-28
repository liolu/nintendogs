/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_020f21e4(void);
void func_020f2664(M2C_UNK, M2C_UNK);

void func_020f1d00(void) {
    s32 temp_r0;

    temp_r0 = func_020f21e4();
    if (temp_r0 < 0) {
        return;
    }
    func_020f2664(temp_r0, 0);
}
