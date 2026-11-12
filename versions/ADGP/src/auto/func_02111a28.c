/* compiler: 1.2/sp2p3 */
#include "engine.h"
#include "m2c.h"

extern M2C_UNK data_0214f058;
extern void *data_0215bca8;

s32 func_02111a28(void) {
    if ((M2C_FIELD(data_0215bca8, s32 *, 0xC844) == 0) && (M2C_FIELD(&data_0214f058, u16 *, 4) == 2)) {
        return 1;
    }
    return 0;
}
