/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_0211d308(void *, void *);
extern void *data_ov028_02159f70;
extern u8 func_ov028_02159594;

s32 func_ov028_02159a9c(void) {
    s32 sp0;

    if (*(s32 *) ((u8 *) data_ov028_02159f70 + 0x1C) != 1) {
        return 0;
    }
    *(s32 *) ((u8 *) data_ov028_02159f70 + 0x1C) = 0;
    return func_0211d308(&func_ov028_02159594, &sp0);
}
