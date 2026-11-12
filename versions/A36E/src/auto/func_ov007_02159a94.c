/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d54c(M2C_UNK *, M2C_UNK *);
extern void *data_ov007_0215bf20;
extern void func_ov007_0215962c(void);

s32 func_ov007_02159a94(void) {
    M2C_UNK sp0;

    if (M2C_FIELD(data_ov007_0215bf20, s32 *, 0x28) == 1) {
        M2C_FIELD(data_ov007_0215bf20, s32 *, 0x28) = 4;
        if (func_0211d54c((M2C_UNK *) func_ov007_0215962c, &sp0) == 0) {
            return 0;
        }
        M2C_FIELD(data_ov007_0215bf20, s32 *, 0x2C) = 0;
        return 1;
    }
    return 0;
}
