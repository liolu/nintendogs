/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02101a2c(void);
void func_02101eac(M2C_UNK, M2C_UNK);

void func_02101548(void) {
    s32 temp_r0;

    temp_r0 = func_02101a2c();
    if (temp_r0 < 0) {
        return;
    }
    func_02101eac(temp_r0, 0);
}
