/* compiler: 1.2/base -pragma "avoid_byte strb" */
#include "m2c.h"

#include "globals.h"

s32 func_01ffda04(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 3)) {
        return 0;
    }
    return M2C_FIELD((((s32) data_0214b484) + (arg0 * 4)), s32 *, 0x50);
}
