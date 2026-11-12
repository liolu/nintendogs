/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_02003a44(void);

extern void *data_0215bca8;

void func_0210e33c(void) {
    s32 temp_r0;

    temp_r0 = M2C_FIELD(data_0215bca8, s32 *, 0xB4);
    if (temp_r0 == 3) {
        if (func_02003a44() == 0) {
            return;
        }
        M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
        return;
    }
    if (temp_r0 == 4) {
        M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
        return;
    }
    if (M2C_FIELD(data_0215bca8, u16 *, 0x11160) == 0) {
        M2C_FIELD(data_0215bca8, s32 *, 0x4868) = 1;
    }
}
