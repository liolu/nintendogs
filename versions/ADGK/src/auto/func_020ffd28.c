/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02086b0c(void);
void func_020fdfb8(void);

void func_020ffd28(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_02086b0c() == 0) {
        return;
    }
    func_020fdfb8();
}
