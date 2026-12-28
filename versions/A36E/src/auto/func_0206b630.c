/* compiler: 1.2/sp2p3 */
#include "m2c.h"

#include "globals.h"

s32 func_02068650();                                /* extern */

void func_0206b630(void) {
    s32 temp_r0;

    temp_r0       = func_02068650();
    data_0214d314 = temp_r0;
    data_0214d310 = *((u16 *) ((s8 *) &data_02127a00 + ((temp_r0 >> 4) * 2))) << 0xC;
}
