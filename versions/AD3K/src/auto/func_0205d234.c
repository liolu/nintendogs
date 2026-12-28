/* compiler: 1.2/sp2p3  */
#include "engine.h"
#include "m2c.h"

#include "globals.h"

s32 func_0205d234(void) {
    u32 temp_r0;

    temp_r0       = (data_02140678 * 0x41C64E6D) + 0x3039;
    data_02140678 = temp_r0;
    return 0x7FFF & (temp_r0 >> 0x10);
}
