#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_0209e214(s32 arg0) {
    void *temp_r0;

    temp_r0 = *((M2C_UNK *) ((s8 *) &data_02141f78 + (arg0 * 4)));
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return -1;
}
