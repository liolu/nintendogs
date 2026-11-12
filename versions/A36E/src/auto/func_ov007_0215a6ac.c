/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0206f43c(M2C_UNK, M2C_UNK);
M2C_UNK func_ov007_0215984c(void);
void func_ov007_02159fe8(M2C_UNK);

extern void *data_ov007_0215bf24;

s32 func_ov007_0215a6ac(void) {
    if (func_ov007_0215984c() == 0) {
        return 0;
    }
    if (M2C_FIELD(data_ov007_0215bf24, s32 *, 4) != 0) {
        return 0;
    }
    if (func_0206f43c((s32) M2C_FIELD(data_ov007_0215bf24, u16 *, 0x10A), (s32) func_ov007_02159fe8) != 0) {
        M2C_FIELD(data_ov007_0215bf24, s32 *, 4) = 1;
        return 1;
    }
    return 0;
}
