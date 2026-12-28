/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02101764(void);
void func_02101be4(M2C_UNK, M2C_UNK);

void func_02101280(void) {
    s32 temp_r0;

    temp_r0 = func_02101764();
    if (temp_r0 < 0) {
        return;
    }
    func_02101be4(temp_r0, 0);
}
