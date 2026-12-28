/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u8 *func_020d6cb4(void);
s32 func_0205ef3c(void *, void *, s32);

s32 func_ov007_0215e8dc(void) {
    u8 *r4;
    u8 *r0;

    r4 = data_ov007_02160d9c + 0x12E;
    r0 = func_020d6cb4();
    return func_0205ef3c(r0 + 4, r4, 6) != 0;
}
