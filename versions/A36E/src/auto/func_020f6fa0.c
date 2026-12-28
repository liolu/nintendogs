/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

void func_020da444(void);

void func_020f6fa0(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 <= 0x14) {
        return;
    }
    func_020da444();
}
