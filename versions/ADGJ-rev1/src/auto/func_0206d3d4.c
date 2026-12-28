/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_0206a3f4();                                /* extern */

void func_0206d3d4(void) {
    s32 temp_r0;

    temp_r0       = func_0206a3f4();
    data_0214e9f4 = temp_r0;
    data_0214e9f0 = *((u16 *) ((s8 *) &data_02128ce0 + ((temp_r0 >> 4) * 2))) << 0xC;
}
