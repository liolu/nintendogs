/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02064418();                                /* extern */

void func_020673f8(void) {
    s32 temp_r0;

    temp_r0       = func_02064418();
    data_02153774 = temp_r0;
    data_02153770 = *((u16 *) ((s8 *) &data_0212cc90 + ((temp_r0 >> 4) * 2))) << 0xC;
}
