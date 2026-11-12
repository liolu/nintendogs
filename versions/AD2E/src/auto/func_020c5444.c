/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_020c5464();                                /* extern */
s32 func_020c54a4();                                /* extern */

s32 func_020c5444(void) {
    s32 temp_r4;

    temp_r4 = func_020c54a4();
    return (0x100 - temp_r4) - func_020c5464();
}
