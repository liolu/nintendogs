/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d46c(void);
extern u8 *data_ov007_0215bf20;

void func_ov007_021592b8(void) {
    if (func_0211d46c() != 0) {
        *(s32 *) (data_ov007_0215bf20 + 0x28) = 1;
    }
}
