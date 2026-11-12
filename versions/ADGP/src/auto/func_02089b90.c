/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02089bb0();                                /* extern */
s32 func_02089bf0();                                /* extern */

s32 func_02089b90(void) {
    s32 temp_r4;

    temp_r4 = func_02089bf0();
    return (0x100 - temp_r4) - func_02089bb0();
}
