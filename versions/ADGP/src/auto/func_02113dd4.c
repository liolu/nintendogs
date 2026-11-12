/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003a44(void);

extern void *data_0215bca8;

void func_02113dd4(s32 arg0) {
    *(M2C_UNK *) arg0 = (s32) (*(M2C_UNK *) arg0 + 1);
    if (func_02003a44() != 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
    }
}
