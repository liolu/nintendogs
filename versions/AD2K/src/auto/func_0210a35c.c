/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020fd1cc(M2C_UNK, M2C_UNK, M2C_UNK, M2C_UNK);
void func_020fdfb8(void);

void func_0210a35c(s32 arg0) {
    s32 temp_r2;

    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    temp_r2           = *(M2C_UNK *) arg0;
    if (temp_r2 > 0x10) {
        func_020fdfb8();
        return;
    }
    func_020fd1cc(2, arg0 + 0xF0, temp_r2, 0x10);
}
