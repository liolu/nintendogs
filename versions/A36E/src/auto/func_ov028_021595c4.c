/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d32c(void);
extern u8 *data_ov028_02159f70;

void func_ov028_021595c4(void) {
    if (func_0211d32c() != 0) {
        *(s32 *) (data_ov028_02159f70 + 0x1C) = 1;
    }
}
