/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_021017ac(void);
void func_02101c2c(M2C_UNK, M2C_UNK);

void func_021012c8(void) {
    s32 temp_r0;

    temp_r0 = func_021017ac();
    if (temp_r0 < 0) {
        return;
    }
    func_02101c2c(temp_r0, 0);
}
