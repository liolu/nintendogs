/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_020693b8();                                /* extern */

void func_0206c398(void) {
    s32 temp_r0;

    temp_r0       = func_020693b8();
    data_02151574 = temp_r0;
    data_02151570 = *((u16 *) ((s8 *) &data_0212b294 + ((temp_r0 >> 4) * 2))) << 0xC;
}
