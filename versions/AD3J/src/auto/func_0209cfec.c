/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_0209a00c();                                /* extern */

void func_0209cfec(void) {
    s32 temp_r0;

    temp_r0       = func_0209a00c();
    data_02150794 = temp_r0;
    data_02150790 = *((u16 *) ((s8 *) &data_0212acc0 + ((temp_r0 >> 4) * 2))) << 0xC;
}
