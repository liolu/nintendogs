/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 *data_ov007_0215bf20;
extern void func_ov007_021592e8(void);
s32 func_0211d54c(void *, void *);

s32 func_ov007_02159a28(void) {
    s32 sp0;
    u8 *d;

    d = data_ov007_0215bf20;
    if (*(s32 *) (d + 0x28) != 1) {
        return 0;
    }
    *(s32 *) (d + 0x48)                   = 0;
    *(s32 *) (data_ov007_0215bf20 + 0x2C) = 3;
    *(s32 *) (data_ov007_0215bf20 + 0x28) = 4;
    func_0211d54c((void *) func_ov007_021592e8, &sp0);
    return 1;
}
