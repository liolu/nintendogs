#include "m2c.h"

extern void *data_ov007_0215bff0;

s32 func_ov007_0215b0c8(void) {
    if (data_ov007_0215bff0 != NULL) {
        return M2C_FIELD(data_ov007_0215bff0, s32 *, 4);
    }
    return 0;
}
