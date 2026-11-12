/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

M2C_UNK func_0206fde8(M2C_UNK, M2C_UNK);
M2C_UNK func_ov007_0215badc(void);
void func_ov007_0215c54c(M2C_UNK);

extern void *data_ov007_0215e7fc;

s32 func_ov007_0215cc10(void) {
    if (func_ov007_0215badc() == 0) {
        return 0;
    }
    if (M2C_FIELD(data_ov007_0215e7fc, s32 *, 4) != 0) {
        return 0;
    }
    if (func_0206fde8((s32) M2C_FIELD(data_ov007_0215e7fc, u16 *, 0x10A), (s32) func_ov007_0215c54c) != 0) {
        M2C_FIELD(data_ov007_0215e7fc, s32 *, 4) = 1;
        return 1;
    }
    return 0;
}
