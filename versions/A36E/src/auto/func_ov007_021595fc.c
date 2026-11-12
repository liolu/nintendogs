/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d2d4();                                /* extern */
extern void *data_ov007_0215bf20;

void func_ov007_021595fc(void) {
    if (func_0211d2d4() != 0) {
        M2C_FIELD(data_ov007_0215bf20, s32 *, 0x28) = 0;
    }
}
