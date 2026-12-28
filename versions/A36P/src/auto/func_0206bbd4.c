/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02068bf4();                                /* extern */

void func_0206bbd4(void) {
    s32 temp_r0;

    temp_r0       = func_02068bf4();
    data_02150e74 = temp_r0;
    data_02150e70 = *((u16 *) ((s8 *) &data_0212aa68 + ((temp_r0 >> 4) * 2))) << 0xC;
}
