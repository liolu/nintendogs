/* compiler: 1.2/sp2p3  */
#include "m2c.h"

#include "globals.h"

s32 func_ov004_02164630();                          /* extern */

s32 func_020f5528(void) {
    if (data_021420fc != 0x16) {
        return 0;
    }
    return func_ov004_02164630();
}
