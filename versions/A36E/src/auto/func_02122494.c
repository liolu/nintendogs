/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_021224b4();                                /* extern */
s32 func_021224f4();                                /* extern */

s32 func_02122494(void) {
    s32 temp_r4;

    temp_r4 = func_021224f4();
    return (0x100 - temp_r4) - func_021224b4();
}
