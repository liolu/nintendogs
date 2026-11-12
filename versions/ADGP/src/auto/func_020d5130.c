/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020d6a68();                                /* extern */
extern void *data_02159334;

void func_020d5130(void) {
    if (func_020d6a68() != 0) {
        M2C_FIELD(data_02159334, s32 *, 0x20) = 1;
    }
}
