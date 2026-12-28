/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

u8 *func_020d7d6c(void);
s32 func_0205a00c(void *, void *, s32);

s32 func_ov007_021617dc(void) {
    u8 *r4;
    u8 *r0;

    r4 = data_ov007_02163cfc + 0x12E;
    r0 = func_020d7d6c();
    return func_0205a00c(r0 + 4, r4, 6) != 0;
}
