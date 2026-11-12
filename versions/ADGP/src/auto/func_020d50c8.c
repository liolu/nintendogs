/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020d674c();                                /* extern */
extern void *data_02159334;

void func_020d50c8(void) {
    if (func_020d674c() != 0) {
        M2C_FIELD(data_02159334, s32 *, 0x20) = 0;
    }
}
