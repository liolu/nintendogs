/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020693e4();                                /* extern */

void func_0206c3c4(void) {
    s32 temp_r0;

    temp_r0       = func_020693e4();
    data_02150d94 = temp_r0;
    data_02150d90 = *((u16 *) ((s8 *) &data_0212a9f0 + ((temp_r0 >> 4) * 2))) << 0xC;
}
