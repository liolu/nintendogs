/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d5c8(void);
extern u8 *data_ov007_0215bf20;

void func_ov007_02159664(void) {
    if (func_0211d5c8() != 0) {
        *(s32 *) (data_ov007_0215bf20 + 0x28) = 1;
    }
}
