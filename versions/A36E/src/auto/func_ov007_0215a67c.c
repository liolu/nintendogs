/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

extern void *data_ov007_0215bf24;

s32 func_ov007_0215a67c(void) {
    if ((M2C_FIELD(data_ov007_0215bf24, s32 *, 0x10C) == 1) && (M2C_FIELD(data_ov007_0215bf24, s32 *, 0x110) == 1)) {
        return 1;
    }
    return 0;
}
