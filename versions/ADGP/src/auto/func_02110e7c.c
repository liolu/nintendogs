/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

extern void *data_0215bca8;

void func_02110e7c(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if ((s32) * (M2C_UNK *) arg0 > 0x14) {
        M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
    }
}
